#include <iostream>
using namespace std;

const int N = 9;

struct Neighbor;
struct Vertex {
    char id;
    bool status;
    int indegree;
    Neighbor *ptrN;
};
struct Neighbor {
    Vertex *ptrV;
    Neighbor *ptrN;
};
struct Graph {
    Vertex V[N];
};
struct Elm {
    Vertex *info;
    Elm *next;
};

void enqueue(Elm *&head, Vertex *v) {
    Elm *p = new Elm;
    p->info = v;
    p->next = NULL;
    if (head == NULL) {
        head = p;
    } else {
        Elm *q = head;
        while (q->next != NULL) q = q->next;
        q->next = p;
    }
}

void push(Elm *&top, Vertex *v) {
    Elm *p = new Elm;
    p->info = v;
    p->next = top;
    top = p;
}

Vertex *ambil(Elm *&first) {
    Elm *p = first;
    Vertex *v = p->info;
    first = p->next;
    delete p;
    return v;
}

void tampilQueue(Elm *p) {
    while (p != NULL) {
        cout << p->info->id << " ";
        p = p->next;
    }
}

void tampilStack(Elm *p) {
    if (p == NULL) return;
    tampilStack(p->next);
    cout << p->info->id << " ";
}

void addEdge(Graph &G, char a, char b) {
    Neighbor *p = new Neighbor;
    p->ptrV = &G.V[b - 'A'];
    p->ptrN = NULL;
    Neighbor *&first = G.V[a - 'A'].ptrN;
    if (first == NULL) {
        first = p;
    } else {
        Neighbor *q = first;
        while (q->ptrN != NULL) q = q->ptrN;
        q->ptrN = p;
    }
}

void init(Graph &G) {
    for (int i = 0; i < N; i++) G.V[i].status = false;
}

void bfs(Graph &G) {
    Elm *Q = NULL;
    init(G);
    G.V[0].status = true;
    enqueue(Q, &G.V[0]);
    cout << "\nBFS" << endl;
    while (Q != NULL) {
        Vertex *u = ambil(Q);
        for (Neighbor *p = u->ptrN; p != NULL; p = p->ptrN) {
            if (!p->ptrV->status) {
                p->ptrV->status = true;
                enqueue(Q, p->ptrV);
            }
        }
        cout << "visit " << u->id << " | queue: ";
        tampilQueue(Q);
        cout << endl;
    }
}

void pushTetangga(Elm *&S, Neighbor *p) {
    if (p == NULL) return;
    pushTetangga(S, p->ptrN);
    if (!p->ptrV->status) push(S, p->ptrV);
}

void dfs(Graph &G) {
    Elm *S = NULL;
    init(G);
    push(S, &G.V[0]);
    cout << "\nDFS" << endl;
    while (S != NULL) {
        Vertex *u = ambil(S);
        if (!u->status) {
            u->status = true;
            pushTetangga(S, u->ptrN);
            cout << "visit " << u->id << " | stack: ";
            tampilStack(S);
            cout << endl;
        }
    }
}

void topsort(Graph &G) {
    Elm *Q = NULL;
    for (int i = 0; i < N; i++)
        for (Neighbor *p = G.V[i].ptrN; p != NULL; p = p->ptrN)
            p->ptrV->indegree++;
    for (int i = 0; i < N; i++)
        if (G.V[i].indegree == 0) enqueue(Q, &G.V[i]);
    cout << "\nTopological Sort" << endl;
    while (Q != NULL) {
        Vertex *u = ambil(Q);
        for (Neighbor *p = u->ptrN; p != NULL; p = p->ptrN) {
            p->ptrV->indegree--;
            if (p->ptrV->indegree == 0) enqueue(Q, p->ptrV);
        }
        cout << "visit " << u->id << " | queue: ";
        tampilQueue(Q);
        cout << endl;
    }
}

int main() {
    Graph G;
    for (int i = 0; i < N; i++) {
        G.V[i].id = 'A' + i;
        G.V[i].indegree = 0;
        G.V[i].ptrN = NULL;
    }
    const char *busur[] = {"AB", "AC", "BD", "BE", "BF", "CD",
                           "CE", "DI", "EH", "FG", "GH", "HI"};
    for (int i = 0; i < 12; i++) addEdge(G, busur[i][0], busur[i][1]);

    cout << "Adjacency List" << endl;
    for (int i = 0; i < N; i++) {
        cout << G.V[i].id << " : ";
        for (Neighbor *p = G.V[i].ptrN; p != NULL; p = p->ptrN)
            cout << p->ptrV->id << " ";
        cout << endl;
    }
    bfs(G);
    dfs(G);
    topsort(G);
    return 0;
}
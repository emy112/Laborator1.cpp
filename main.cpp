#include "functions.h"

int main() {
    int dim;
    int v[100];
    cin>>dim;
    for(int i=0;i<dim;i++){
        cin>>v[i];
    }
    afisareVector(v,dim);
    return 0;
}
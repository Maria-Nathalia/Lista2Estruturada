# include <stdio.h>
int somaDivisores (int n, int d){
    if (d == 0)
        return 0;

    if  (n % d == 0)
        return d + somaDivisores (n, d -1);
    return somaDivisores(n, d-1);
}

int amigos(int a, int b){
    int somaA = somaDivisores (a, a-1);
    int somaB = somaDivisores (b, b - 1);
    
    if (somaA == b &&  somaB == a)
        return 1;
    return 0;

}

int main (){
    int x,y;
    printf("Digite dois números: ");
    scanf ("%d %d",  &x, &y);
    
    if (amigos(x,y))
        printf("São amigos!\n");

    else
        printf("Não são  amigos\n");

    return 0;

}
#include<stdio.h>
void print_even(int n1,int n2,int i){
    if(i==n2+1){
        return;
    }
    if(i%2==0){
        printf("%d ",i);
    }
    i++;
    print_even(n1,n2,i);
}
int main(){
    int n1=1,n2=10,i=n1;
    //scanf("%d %d",&n1,&n2);
    print_even(n1,n2,i);
    return 0;
}
#include <stdio.h>
#include<stdbool.h>
bool isprime(int n){
    for(int i=2;i<n;i++){
        if(n%i==0){
            return false;
        }else{
            return true;
    }
}
}
void main(){
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("%d",isprime(n));
}
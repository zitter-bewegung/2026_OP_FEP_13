#include <stdio.h>
#include <string.h>
char s[1000];
int le=0;
void printreverse(int x1,int x2){
    for(int j=x2-1;j>=x1;j--){
        printf("%c",s[j]);
    }
    printf("\n");
    return;
}
int main()
{
    fgets(s,sizeof(s),stdin);
    int n=sizeof(s);
    for(int i= 0;i<n;i++){
        //printf("%c",s[i]);
        if(s[i]==32|| i==n-1){
            printreverse(le,i);
            //printf("%d",1);
            le=i+1;
        }
        
    }
    
    return 0;
}
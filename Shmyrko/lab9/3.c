#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int n_str,n_dom=0;
bool check(const char *str,const char *allowed){
    size_t len=strlen(str);
    return (len>0&&strspn(str,allowed)==len);
}
bool res(char *mail){
    n_dom=0;
    if(strstr(mail,"..")||strstr(mail,"@@"))return false;
    char *c=strchr(mail,'@');
    if(!c||c==mail||*(c+1)=='\0')return false;
    if(strchr(c+1,'@')!=NULL)return false;

    size_t len=strlen(mail);
    if(*(c+1)=='.'||mail[len-1]=='.')return false;

    char *pref=strtok(mail,"@");
    char *dom=strtok(NULL,"@");
    if(!check(pref,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789._-"))
        return false;
    
    char *tmp=strtok(dom,".");
    while(tmp!=NULL){
        if(!check(tmp,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789._-"))
            return false;
        n_dom++;
        tmp=strtok(NULL,".");
    }
    return (n_dom>=2&&n_dom<=3);

}
int main() {
    char s[256];
    printf("введіть email: ");
    if (fgets(s, sizeof(s), stdin)) {
        s[strcspn(s,"\r\n")]='\0';
        if(res(s)) {
            printf("Коректна адреса!\n");
        } else {
            printf("Помилка формату!\n");
        }
    }

}
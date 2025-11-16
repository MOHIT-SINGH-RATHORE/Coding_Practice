#include<stdio.h>
int main(){
    char ch;
    int vent=0,cent=0;
    for(ch=getchar();ch!='\n';ch=getchar()){
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        vent++;
        else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
        cent++;
    }
    printf("%d%d\n",vent,cent);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>

int main(){
    int roll,a,b,c; char name[100];
    char bcheck; int nbook; char bname[100];
    FILE *ptr = fopen("Library_records.txt","a");
    printf("Enter roll, name date month year:");
    scanf("%d%s%d%d%d",&roll,&name,&a,&b,&c);
    fprintf(ptr,"%d|%s|%d_%d_%d\n",roll,name,a,b,c);
    printf("Any books borrowed?(y/n)");
    scanf("%c",&bcheck);
    if(bcheck=='y'){
        printf("Enter number of books:");
        scanf("%d",&nbook);
        for(int i=1;i<=nbook;i++){
            fgets(bname,sizeof(bname),stdin);
            fprintf(ptr,"%s\n",bname);
        }
    } else {
        fclose(ptr);
        return 0;
    }
    int end='\n';
    fputc(end,ptr);
    fclose(ptr);
    return 0;
}
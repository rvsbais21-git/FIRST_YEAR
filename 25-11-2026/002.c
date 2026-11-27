#include <stdio.h>
#include <stdlib.h>
#define mbook 5
#define namelm 30

typedef struct customer {
int roll;
char name[namelm];
int day,month,year;
} card;


void add_customer () {
    int roll,a,b,c; char name[100];
    char bcheck; int nbook; char bname[100];
    FILE *ptr = fopen("Library_records.txt","a");
    scanf("%d%s%d%d%d",&roll,&name,&a,&b,&c);

    int exist=check(roll);
    if (exist==1){
        printf("Already exists.\n");
        fclose(ptr);
        return;
    }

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
        return;
    }
    fputc('\n',ptr);
    fclose(ptr);
    return;
}

int check(int roll){
    FILE *ptr=fopen("Library_records.txt","r");
    int id;
    while( fscanf(ptr,"%d|",&id) == 1){
    if(id==roll){
        fclose(ptr);
        return 1;
    }
}
    fclose(ptr);
    return 0;
}

void data (int roll){
    FILE *ptr = fopen("Library_records.txt","r");
    
    int exist=check(roll);
    if (exist==0){
        printf("Not exist.\n");
        fclose(ptr);
        return;
    }
    

}


int main(){
    int enter,roll;int n;
    printf("Check, add or check: (1,2,3)");
    scanf("%d",&enter);
    if(enter==1){
        add_customer();
    } else if (enter==2) {
        printf("Enter id:");
        scanf("%d",&roll);
        n=check(roll);
        printf("%d",n);
    } else if (enter==3){
        printf("Enter id:");
        scanf("%d",&roll);
        data(roll);
    }
    return 0;
}
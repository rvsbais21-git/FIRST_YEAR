#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define namemax 25
#define bookmax 25
#define numbooks 5

typedef struct card {
    int id;
    char name[namemax];
    int numberbooks;
} data;

int id_check(int id){
    FILE *fptr=fopen("Library.txt","r");

    if(fptr == NULL){
        printf("File could not be opened.\n");
        return -1;
    }

    int ide, nbooks; char name[namemax]; char line[100];

    while(fgets(line,sizeof(line),fptr) != NULL){

        if(sscanf(line,"%d|%24[^|]|%d",&ide,name,&nbooks) != 3){
            fclose(fptr);
            return -1;
        }

        if(id==ide){
            fclose(fptr);
            return 1;
        }

        for(int w=0;w<nbooks;w++){
            if(fgets(line,sizeof(line),fptr)==NULL){
                fclose(fptr);
                return -1;
            }
        }
    }

    fclose(fptr);
    return 0;
}

void add_new (int customer_numbers){
    FILE *fptr=fopen("Library.txt","a"); char bookname[bookmax+1];
    if(fptr == NULL){
    printf("File could not be opened.\n");
    return;
    }
    data enter [customer_numbers];
    for(int i=0;i<customer_numbers;i++){
        printf("Assign new id: ");
        scanf("%d", &enter[i].id);
        int idcheck;
        idcheck=id_check(enter[i].id);
        if (idcheck==1){
            printf("ID exists, restart"); fclose(fptr);
            return;
        }

        if(idcheck == -1){
        printf("Could not verify ID.\n");
        fclose(fptr); return;
        }

        printf("Enter name: ");
        scanf("%24s", enter[i].name);
        printf("Enter number of books: purchased: ");
        scanf("%d", &enter[i].numberbooks);
        
        if(enter[i].numberbooks>numbooks || enter[i].numberbooks<0){
            fclose(fptr); return;
        }
        fprintf(fptr,"%d|%s|%d\n",enter[i].id,enter[i].name,enter[i].numberbooks);
        if(enter[i].numberbooks!=0){
            printf("Enter names of books (Number of books- %d):\n",enter[i].numberbooks);
            for(int j=1;j<=enter[i].numberbooks;j++){
                scanf("%25s",bookname);
                fputs(bookname,fptr);
                fputc('\n',fptr);
            }
        }
    }
    fclose(fptr); return;

}

void display_books(int n) {
    FILE *fptr=fopen("Library.txt","r");
    if(fptr==NULL){
        printf("File error.\n");
        return;
    }
    int check=id_check(n); char line[100]; 

    int id, nbooks; char name[namemax];

    if(check==1){
        while (  fgets(line,sizeof(line),fptr)!=NULL) {
            if(sscanf(line,"%d|%24[^|]|%d",&id,name,&nbooks) != 3){
            fclose(fptr);
            return;
            }
            if(id!=n){
                for(int j=0;j<nbooks;j++){
                    fgets(line,sizeof(line),fptr);
                }
            }

            if(id==n){
                printf("%s\nNumber of books borrowed:%d\n",name,nbooks);
                for(int j=0;j<nbooks;j++){
                    fgets(line,sizeof(line),fptr);
                    printf("%s",line);
                }
                fclose(fptr); return;
            }
        }
    }
    fclose(fptr); return;
}

void display_data(){
    char line[100];
    FILE *fptr=fopen("Library.txt","r");
    while(fgets(line,sizeof(line),fptr)!=NULL){
        printf("%s",line);
    }
    fclose(fptr);return;
}

void modify(int id_enter){
    display_books(id_enter); int addnum; char addname[bookmax];
    char line[100]; char name[namemax];int nbooks; int id;
    int check=id_check(id_enter);
    if(check!=1){
        printf("Not exist/Failed.\n");
        return;
    }
    FILE *fptr=fopen("Library.txt","r");
    if(fptr==NULL){
        printf("File error.\n");
        return;
    }
    FILE *new=fopen("New.txt","w");
    if(new==NULL){
        printf("File error.\n");
        return;
    }
    
    
        while(fgets(line,sizeof(line),fptr)!=NULL){
            if(sscanf(line,"%d|%24[^|]|%d",&id,name,&nbooks) != 3){
            fclose(fptr);
            fclose(new);
            return;
            }
                        
            
        if(id==id_enter){

        printf("Enter name: ");
        scanf("%24s", name);
        printf("Enter number of books: purchased: ");
        scanf("%d", &nbooks);
        
        if(nbooks>numbooks || nbooks<0){
            fclose(fptr); fclose(new); return;
        }
        fprintf(new,"%d|%s|%d\n",id,name,nbooks);
        if(nbooks!=0){
            printf("Enter names of books (Number of books- %d):\n",nbooks);
            for(int j=1;j<=nbooks;j++){
                scanf("%25s",addname);
                fputs(addname,new);
                fputc('\n',new);
            }
        }
    }   else{
        fprintf(new,"%s",line);
            for(int j=0;j<nbooks;j++){
                fgets(line,sizeof(line),fptr);
                fputs(line,new);
            }

        }}
    fclose(new);
    fclose(fptr);
    remove("Library.txt");
    rename("New.txt","Library.txt");
    return;
}

int main (){
    printf("Welcome.\nEnter 1 to add new customers, 2 to see data, 3 to display all data, 4 to check an id record, 5 to modify a customer's data. 999 to terminate program.");
    int answer=0, n,c;
    while(answer!=999){
        printf("Enter number: ");
        scanf("%d",&answer);
        if(answer==1){
            printf("Enter number of new customers: ");
            scanf("%d",&n);
            add_new (n);
        } else if(answer==2) {
            printf("Enter id: ");
            scanf("%d",&n);
            display_books(n);
        } else if(answer==3) {
            display_data();
        } else if(answer==4) {
            printf("Enter id: ");
            scanf("%d",&n);
            c=id_check(n);
            if(c==1){printf("Exists.\n");} else{printf("Not exist.\n");}
        } else if(answer==5) {
            printf("Enter id: ");
            scanf("%d",&n);
            modify(n);
        }
    }
    return 0;
}
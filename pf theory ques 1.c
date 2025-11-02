#include<stdio.h> 

int addnewbooks(int isbns[],char title[][50],float prices[],int quantities[],int newbook); 
int processsale(int isbns[],int quantities[],int newbook); 
void lowstockreport(int isbns[],char titles[][50],float prices[],int quantities[] ); 

 int main(){

 int isbns[100],newbook; 
 char titles[100][50]; 
float prices[100]; 
int quantities[100]; 
int i,j,choice,isbn,qty,dup=0; 

 printf("welcome to liberty book shop\n");
 
 do{ printf("main menu"); 
 
 printf("1.add new books \n 2.process sale \n 3.low stock report\n 4.exit\n"); 
 printf("enter any number\n");
 scanf("%d",&choice); 
 
 switch (choice){ 
 case 1: addnewbooks(isbns,titles,prices,quantities,newbook); 
 case 2 : processsale(isbns,quantities,newbook); 
 case 3: lowstockreport(isbns,titles,prices,quantities); 
 case 4 : printf("exiting the program") ; 
 case 5 : printf("invalid choice"); }
 }  
while (choice!=4); 

 int addnewbooks(int isbns[],char title[][50],float prices[],int quantities[],int newbook) ;{
 if(newbook>100)
 { 
 printf("inventory is full\n"); 
 return newbook; } 
printf("enter isbn"); 
scanf("%d",&isbn); 
for(i=0;i<isbn;i++){ 
 if (isbns[i]==isbn){ 
 dup=1; } 
 break; 
 } 
if (dup==1){ 
 printf("this book already exists");
 } 
printf("enter title"); 
scanf("%d",&titles[100][50]); 
 printf("enter price"); 
scanf("%d",&prices[100]); 
 printf("enter qauntity"); 
scanf("%d",&quantities[100]);
 return 1;
 }
}
 
int processsale(int isbns[],int quantities[],int newbook){
int i,isbn,found=0,qty;
printf("enter isbn");
scanf("%d",&isbn);
for (i=0;i<newbook;i++){

if(isbns[i]==isbn){
	printf("product exists");
	found=1;
	printf("enter no  of books");
	scanf("%d",&qty);
	
	if(qty>=quantities[i]){
		printf("quantities added successfully");
		quantities[i]-=qty;
	}
	else{
		printf("low stock");
		
	}
	
	
}

}
if(found=0){
	printf("no book found with this  isbn %d",isbn);
}
	
 }
 void lowstockreport(int isbns[],char titles[][50],float prices[],int quantities[] ){
 	int i,found=0,newbook;
 	 printf("\nLow Stock Report (Less than 5) \n");
    for ( i = 0; i < newbook; i++) {
        if (quantities[i] < 5) {
            printf("ISBN: %d | Title: %s | Price: %.2f | Quantity: %d\n",
                   isbns[i], titles[i], prices[i], quantities[i]);
            found = 1;
        }
    }

    if (found=0) {
        printf("All books have sufficient stock.\n");
    }
  
}
 
 
 
 
 
 
 
 
 
 
 
 
   

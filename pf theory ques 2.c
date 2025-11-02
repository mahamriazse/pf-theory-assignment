#include<stdio.h>


void getcustomer_info(char name[],int s,int cnic);
void showinventory(int product_code[],int instock_qty[],float price[]);
void  showupdate (int product_code[],int instock_qty[]);
void addtocart(int product_code[],int instock_qty[],int cart[],int cart_qty[]);
void  viewtotalbill(int cart_qty[],float price[]);
void viewinvoice(int product_code[],int cart_qty[],float price[]);



int main(){
	int i,j,customersdetails,found=0;
	int product_code[4]={100,102,103,104};
	int cart[4],cart_qty[4];
	int instock_qty[4]={50,10,20,8};
	float price[4]={100,200,300,150};
	int totalbill;
	int choice,invoice,cnic,code,qty;
	char name[50];
	float total,subtotal;
	//cnic=0;
	printf("supermarket main menu\n");
	printf("----------------------\n");
	printf("\n");
	do{
		printf("choose any option\n");
		printf("\n");
	printf("1.add customer info\n 2.display inventory\n 3.update inventory\n4.add to cart\n 5.display total bill\n 6.show invoice\n 7.exit");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			getcustomer_info(name,30,cnic);
		break;
	case 2:
		showinventory(product_code,instock_qty,price);
		break;
	case 3:
		 showupdate (product_code,instock_qty);
		break;
	case 4:
	     addtocart( product_code, instock_qty, cart, cart_qty);
	break;
	case 5:
       viewtotalbill( cart_qty, price);
    break;
	case 6:
	   viewinvoice( product_code, cart_qty, price);
	break;
	case 7:
	printf("exiting the program");
	break;
	default:
	printf("invalid choice");
			
		
	}
	
}
while(choice!=7);


}
void getcustomer_info(char name[],int s, int cnic){
	printf("enter customer's name ");
	scanf("%s",name);

	printf("\nenter cnic");
	scanf("%d",&cnic);
	
	printf("\ncustomer details=\n name:%s \n cnic:%d\n",name,cnic);
	
}
void showinventory(int product_code[],int instock_qty[],float price[]){
	int i,j;
	for(i=0;i<4;i++){
		printf("%d\t %d\t %d\t",product_code[i],instock_qty[i],price[i]);
	}
	
	
}
void  showupdate (int product_code[],int instock_qty[]){
	int code ,qty,found=0,i,j;
	printf("enter product code\n");
	scanf("%d",&code);
	for(i=0;i<4;i++){
		if (product_code[i]==code){
			printf("enter your quantity\n");
			scanf("%d",&qty);
			//matching of og codes
			instock_qty[i]==qty;
			// update
			printf("quantity updated");
		found=1;
		break;
		}
		
	}
  if(found==0){
     printf("product not found");
	 }
	
	
	
	
}
void addtocart(int product_code[], int instock_qty[],int cart[],int cart_qty[]){
	int i,j,code,found=0,qty[4];
	printf("enter product code");
	scanf("%d",&code);
	
	for(i=0;i<4;i++){
		if (product_code[i]=code){
			printf("enter quantity");
			scanf("%d",&qty);
			if(qty[i]<=instock_qty[i]){
				cart[i]=1;
				cart_qty[i]+=qty;
				printf("products added to cart\n");
				
			}
			else
			{
				printf("out of stock\n");
				
			}
			found=1;
			break;
		}
		
	}
	if(found==0){
		printf("product not found\n");
		
	}
	
	
}

void  viewtotalbill(int cart_qty[],float price[]){
	int i,j; float total=0;
	for(i=0;i<4;i++){
		total+=cart_qty[i]*price[i];
		
	}
	printf("your total is :%.2f\n",total);
	
}

void viewinvoice(int product_code[],int cart_qty[],float price[]){
int i,j; float total,subtotal;
	printf("invoice:\n product code\t in cart items qty\t price\t subtotal\n ");
	for(i=0;i<4;i++){
		if(cart_qty>0){
		
		subtotal=cart_qty[i]*price[i];
	}
	total+=subtotal;
	}
	printf("your total bill is %.2f",total);
}

















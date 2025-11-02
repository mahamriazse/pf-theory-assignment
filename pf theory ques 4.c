#include<stdio.h>

int push(int stack[], int top, int maxsize);
  int pop(int stack[], int top);
 void peek(int stack[], int top);
 void display(int stack[], int top);

int main(){
	int choice;
	int stack [5],top=-1,maxsize=5;
	do{
		printf("select any option\n");
		printf("1.push stack\n 2.pop stack \n 3.peek stack  \n 4.display stack \n 5.exit\n");
		scanf("%d",&choice);
		switch(choice){
			case 1:top=push(stack,  top,  maxsize);
			break;
			case 2:top= pop( stack,  top);
			break;
            case 3: peek( stack,  top);
            break;
            case 4:  display( stack,  top);
            break;
			case 5:	printf("exiting the program");
		    break;
			default:
				printf("invalid choice");
		}
	}
while(choice!=5);	

}
int push(int stack[], int top, int maxsize){
    int  i, value;


    for(i = 0; i < 5; i++){
       
        printf("Enter element %d: ", i +1);
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("%d is pushed into the stack.\n", value);
    }

    return top; 
}


 int pop(int stack[], int top){
 
        printf("Popped element: %d\n", stack[top]);
        top--;
    
    return top;
}

 void peek(int stack[], int top){
 	
 
 		printf("peeked element is :%d",stack[top]);
	 
	 
 }
 void display(int stack[], int top){
 	int i;
 	
 		printf("showing the stack\n");
 		for(i=top;i>=0;i--){
 			printf("%d\n",stack[i]);
		 }
	 }
 	
 	
 














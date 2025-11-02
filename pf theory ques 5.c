#include <stdio.h>


void reverse(char msg[]) {
    int i,length = 0;

    
    while(msg[length] != '\0') {
        length++;
    }

   
    for( i = 0; i < length / 2; i++) {
        char temp = msg[i];
        msg[i] = msg[length - i - 1];
        msg[length - i - 1] = temp;
    }
}


void encodeMessage(char msg[]) {
   int i;
    reverse(msg);

   
    for( i = 0; msg[i] != '\0'; i++) {
        msg[i] = msg[i] ^ 2;  
        msg[i] = msg[i] ^ 16;  
    }

    printf("Encoded message: %s\n", msg);
}


void decodeMessage(char msg[]) {
    int i;
    for( i = 0; msg[i] != '\0'; i++) {
        msg[i] = msg[i] ^ 2;   
        msg[i] = msg[i] ^ 16;  
    }

   
    reverse(msg);

    printf("Decoded message: %s\n", msg);
}


int main() {
    char message[200];
    int choice;

    do {
        printf("\n--- TCS Secure Message System ---\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        
        getchar();  

        if(choice == 1) {
            printf("Enter message to encode: ");
            gets(message); 
            encodeMessage(message);
        }
        else if(choice == 2) {
            printf("Enter message to decode: ");
            gets(message);
            decodeMessage(message);
        }
        else if(choice == 3) {
            printf("Exiting program...\n");
        }
        else {
            printf("Invalid choice, try again!\n");
        }

    } while(choice != 3);

    return 0;
}


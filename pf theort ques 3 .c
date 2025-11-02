#include<stdio.h>
int	updt_secstatus(int grid[][2],int rows,int col);
void  	query_status(int grid[][2],int rows,int col);
void    run_diag(int grid[][2],int rows,int col);
int main(){
	int choice,grid[2][2],rows,col;
	do {
	
	printf("choose any  option\n");
		printf("1.update sector status\n 2.query sector status\n 3.run diagnostics\n 4.exit");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			
			updt_secstatus(grid, rows, col);
			break;
			
		case 2:
			query_status(grid, rows, col);
			break;
		case 3:
		    run_diag(grid, rows, col);
			break;
		case 4:
			printf("exiting");
			break;
		default:
		printf("invalide choice");		
	}
}
	while(choice!=4);
}

int	updt_secstatus(int grid[][2],int rows,int col){
	
 int r, c, option, set_clear;

    printf("Enter sector coordinates (row and column, 0 or 1): ");
    scanf("%d %d", &r, &c);

    if(r >= rows || c >= col || r < 0 || c < 0) {
        printf("Invalid coordinates!\n");
        return 0;
    }

    printf("Choose which status to update:\n");
    printf("1. Power Status (ON/OFF)\n");
    printf("2. Overload Warning (YES/NO)\n");
    printf("3. Maintenance Required (YES/NO)\n");
    scanf("%d", &option);

    printf("Enter 1 to SET (turn ON) or 0 to CLEAR (turn OFF): ");
    scanf("%d", &set_clear);

    if(option == 1) {
        if(set_clear == 1)
            grid[r][c] = grid[r][c] | 1;   
        else
            grid[r][c] = grid[r][c] & (~1); 
    }
    else if(option == 2) { 
        if(set_clear == 1)
            grid[r][c] = grid[r][c] | 2;   
        else
            grid[r][c] = grid[r][c] & (~2); 
    }
    else if(option == 3) { 
        if(set_clear == 1)
            grid[r][c] = grid[r][c] | 4;  
        else
            grid[r][c] = grid[r][c] & (~4); 
    }
    else {
        printf("Invalid option!\n");
    }

    printf("Sector (%d,%d) updated successfully!\n", r, c);
    return 0;
}
	
	
	


void  	query_status(int grid[][2],int rows,int col){
	int r, c;
    printf("Enter sector coordinates (row and column, 0 or 1): ");
    scanf("%d %d", &r, &c);

    if(r >= rows || c >= col || r < 0 || c < 0) {
        printf("Invalid coordinates!\n");
        return;
    }

    printf("\nSector (%d,%d) Status:\n", r, c);
    printf("Power: %s\n", (grid[r][c] & 1) ? "ON" : "OFF");
    printf("Overload: %s\n", (grid[r][c] & 2) ? "YES" : "NO");
    printf("Maintenance Required: %s\n", (grid[r][c] & 4) ? "YES" : "NO");
}

void    run_diag(int grid[][2],int rows,int col){
	int i,j,overloadCount = 0;
    int maintenanceCount = 0;

    for( i = 0; i < rows; i++) {
        for( j = 0; j < col; j++) {
            if(grid[i][j] & 2) overloadCount++;    
            if(grid[i][j] & 4) maintenanceCount++; 
        }
    }

    printf("\n--- System Diagnostic Report ---\n");
    printf("Total Overloaded Sectors: %d\n", overloadCount);
    printf("Total Maintenance Required: %d\n", maintenanceCount);
}








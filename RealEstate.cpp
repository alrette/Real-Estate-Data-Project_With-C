// Libraries

#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <ctype.h>
#include <string.h>

// This section is the section where the global variables and struct being declared
char lable[20][20];
int index = 0;
struct file {
    char loc1[10000];
    char loc2[10000];
    int price;
    int rooms;
    int bathroom;
    int carpark;
    char type[10000];
    char furnish[10000];
};
// declare struct file as f
struct file f[1000000];

// This function is used to display menu of choices
void displayMenu(){
	puts("What do you want to do?");
	puts("1. Display Data");
	puts("2. Search Data");
	puts("3. Sort Data");
	puts("4. Export Data");
	puts("5. Exit");
	printf("Your Choice : ");
}

// This function display the list of the data based on user desirable amount of rows
void displayListFull(){
	int amount;
	printf("Number of rows : ");
	scanf("%d", &amount);
	
	if(amount>index){
		amount = index;
	}
	
	printf("%-20s %-15s %-10s %-10s %-10s %-10s %-15s %-15s\n", lable[0], lable[1], lable[2], lable[3], lable[4], lable[5], lable[6], lable[7]);
	for(int i = 0; i<amount; i++){
		printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
		f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
	}
	getch();
}

// This function functions to search for data in the column that 
// the user expects, be it location, rooms, and so on
void searchData(){
	char columnChoice[100];
	int count=0;

	int found = 0;
	do{
		printf("Choose Column [Location/City/Price/Rooms/Bathroom/Carpark/Type/Furnish]: ");
		scanf("%s", columnChoice);
	}while(strcmp((columnChoice), "Location")!=0 && strcmp((columnChoice), "City")!=0 && strcmp((columnChoice), "Price")!=0 &&
	strcmp((columnChoice), "Rooms")!=0 && strcmp((columnChoice), "Bathroom")!=0 && strcmp((columnChoice), "Carpark")!=0 &&
	strcmp((columnChoice), "Type")!=0 && strcmp(columnChoice, "Furnish")!=0);
	int intSearch;
	char strSearch[100];
	
	if((strcmp(columnChoice, "Location")==0 || strcmp(columnChoice, "City")==0 || strcmp(columnChoice, "Type")==0 || strcmp(columnChoice, "Furnish")==0)){
		printf("Which data do you want to find? | ");
		scanf("%s", strSearch);
		printf("%-20s %-15s %-10s %-10s %-10s %-10s %-15s %-15s\n", lable[0], lable[1], lable[2], lable[3], lable[4], lable[5], lable[6], lable[7]);
		
		if(strcmp(columnChoice, "Location")==0){
			for(int i = 0; i<index; i++){
				if(strcmp(strSearch, f[i].loc1)==0){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
					count++;
				}
			}
		}else if(strcmp(columnChoice, "City")==0){
			for(int i = 0; i<index; i++){
				if(strcmp(strSearch, f[i].loc2)==0){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
					count++;
				}
			}
		}else if(strcmp(columnChoice, "Type")==0){
			for(int i = 0; i<index; i++){
				if(strcmp(strSearch, f[i].type)==0){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
					count++;
				}
			}
		}else if(strcmp(columnChoice, "Furnish")==0){
			for(int i = 0; i<index; i++){
				if(strcmp(strSearch, f[i].furnish)==0){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
					count++;
				}
			}
		}
		if(found==0){
			printf("\033[0;31mDATA NOT FOUND!!!!\033[0m\n");
		}	
		
	}else if(strcmp(columnChoice, "Price")==0 || strcmp(columnChoice, "Rooms")==0 || strcmp(columnChoice, "Bathroom")==0 || strcmp(columnChoice, "Carpark")==0){
		printf("Which data do you want to find? | ");
		scanf("%d", &intSearch);
		printf("%-20s %-15s %-10s %-10s %-10s %-10s %-15s %-15s\n", lable[0], lable[1], lable[2], lable[3], lable[4], lable[5], lable[6], lable[7]);
		
		if(strcmp(columnChoice, "Price")==0){
			for(int i = 0; i<index; i++){
				if(intSearch == f[i].price){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
				}
			}
		}else if(strcmp(columnChoice, "Rooms")==0){
			for(int i = 0; i<index; i++){
				if(intSearch == f[i].rooms){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
				}
			}
		}else if(strcmp(columnChoice, "Bathroom")==0){
			for(int i = 0; i<index; i++){
				if(intSearch == f[i].bathroom){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
				}
			}
		}else if(strcmp(columnChoice, "Carpark")==0){
			for(int i = 0; i<index; i++){
				if(intSearch == f[i].carpark){
					printf("%-20s %-15s %-10d %-10d %-10d %-10d %-15s %-15s\n" ,f[i].loc1, f[i].loc2, f[i].price, f[i].rooms, 
					f[i].bathroom, f[i].carpark, f[i].type, f[i].furnish);
					found = 1;
				}
			}
		}else if(found==0){
			printf("\033[0;33mDATA NOT FOUND!!!!\033[0m\n");
		}
	}
	puts("Press any key to continue...");
	getch();
	
}

// This function being a shortcut for bubble sort
void swap(int i, int j){
	struct file temp = f[i];
	f[i]=f[j];
	f[j]=temp;
}

// This function does sort based on column desired either ascending or descending and 
// then display the sorted result with the amount of rows based on user input
void sort(){
	char columnChoice[100];
	do{
		printf("Choose Column [Location/City/Price/Rooms/Bathroom/Carpark/Type/Furnish]: ");
		scanf("%s", columnChoice);
	}while(strcmp((columnChoice), "Location")!=0 && strcmp((columnChoice), "City")!=0 && strcmp((columnChoice), "Price")!=0 &&
	strcmp((columnChoice), "Rooms")!=0 && strcmp((columnChoice), "Bathroom")!=0 && strcmp((columnChoice), "Carpark")!=0 &&
	strcmp((columnChoice), "Type")!=0 && strcmp(columnChoice, "Furnish")!=0);
	char ascDesc[5];
	
	printf("Sort Ascending or Descending? (asc/desc) = ");
	scanf("%s", ascDesc);
	
	if (strcmp(ascDesc, "asc")==0){
		if(strcmp(columnChoice, "Location")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].loc1, f[j].loc1)>0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "City")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].loc2, f[j].loc2)>0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Price")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].price>f[j].price){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Rooms")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].rooms>f[j].rooms){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Bathroom")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].bathroom>f[j].bathroom){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Carpark")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].carpark>f[j].carpark){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Type")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].type, f[j].type)>0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Furnish")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].furnish, f[j].furnish)>0){
						swap(i,j);
					}
				}
			}
		}	
	}else if(strcmp(ascDesc, "desc")==0){
			if(strcmp(columnChoice, "Location")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].loc1, f[j].loc1)<0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "City")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].loc2, f[j].loc2)<0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Price")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].price<f[j].price){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Rooms")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].rooms<f[j].rooms){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Bathroom")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].bathroom<f[j].bathroom){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Carpark")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(f[i].carpark<f[j].carpark){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Type")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].type, f[j].type)<0){
						swap(i,j);
					}
				}
			}
		}else if(strcmp(columnChoice, "Furnish")==0){
			for(int i = 0; i<index; i++){
				for(int j = i+1; j<index; j++){
					if(strcmp(f[i].furnish, f[j].furnish)<0){
						swap(i,j);
					}
				}
			}
		}	
	}
	displayListFull();	
}

// This function open a newfile and write the data to a newfile 
// This function change the string to .csv so the file extension gonna be .csv 
void writeCSV(const char *filename, struct file data[]){
	char outputFilename[100];
	sprintf(outputFilename, "%s.csv", filename);
	FILE *fp = fopen(outputFilename, "w");
	for(int i = 0; i<8; i++){
		if(i<7){
			fprintf(fp, "%s,", lable[i]);
		}else{
			fprintf(fp, "%s\n", lable[i]);
		}
		
	}
	for(int i = 0; i<index; i++){
		fprintf(fp, "%s,%s,%d,%d,%d,%d,%s,%s\n", data[i].loc1, data[i].loc2, data[i].price, data[i].rooms,
                data[i].bathroom, data[i].carpark, data[i].type, data[i].furnish);
    }

    fclose(fp);
    printf("Data successfully written to file %s!\n", outputFilename);
    getch();
	
}

int main() {
    FILE *fp = fopen("file.csv", "r");
    
    for(int i = 0; i<8; i++){
    	if(i<7){
    		fscanf(fp,"%[^,],", lable[i]);	
		}else{
			fscanf(fp, "%[^\n]\n", lable[i]);
		}
    		
	}
	strcpy(lable[0], "Location");
	strcpy(lable[1], "City");
    
    while(!feof(fp)){
    	fscanf(fp, "%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n",f[index].loc1, f[index].loc2, 
		&f[index].price, &f[index].rooms, &f[index].bathroom, &f[index].carpark, f[index].type, f[index].furnish);
		index++;	
	}
	int choice;
	do{
		system("cls");
		displayMenu();
		do{
			scanf("%d", &choice);
		}while(choice<1||choice>5);
		switch(choice){
			case 1:{
				displayListFull();
				break;
			}
			case 2:{
				searchData();
				break;
			}
			case 3:{
				sort();
				break;
			}
			case 4:{
				char filename[100];
				printf("Input file name = ");
				scanf("%s", filename);
				writeCSV(filename, f);
				break;
			}
			case 5:{
				return 12345;
				break;
			}
		}		
	}while(choice!=5);
    fclose(fp);
    return 0;
}


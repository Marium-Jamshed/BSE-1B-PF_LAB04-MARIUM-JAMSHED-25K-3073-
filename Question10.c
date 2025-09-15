#include<stdio.h>
int main(){
	
	int pizzaSize;
	int pizza;
	int crust;
	float total=0;
    int cheese=0;
    int time;
    int delivery;
    int student;

	// Question 1: Choose pizza size
	printf("Choose a pizza size:\n1. Small\n2. Medium\n3. Large\n");
	scanf("%d",&pizzaSize);
	switch(pizzaSize){
		case 1:
			printf("You chose Small size.\n");
			break;
		case 2:
			printf("You chose Medium size.\n");
			break;
		case 3:
			printf("You chose Large size.\n");
			break;
		default:
			printf("Invalid size selection.\n");
	}
	
	// Question 2 and 3: Number of pizzas and cost
	printf("\nhow many pizza do you want (1-3)\n :");
	printf("\n1. 1 pizza costs $8\n");
	printf("2. 2 pizzas cost $15\n");
	printf("3. 3 pizzas cost $21\n");
	scanf("%d",&pizza);
	
	switch(pizza){
		case 1: 
			printf("\n one pizza is added to your order!\n");
			total=8;
			break ;
		case 2:
			printf("\n Two pizzas are added to your order!\n");
			total=15;
			printf("Check our multi-pizza deals.\n");
			break;
		case 3:
			printf("\nThree pizzas are added to your order!\n");
			total=21;
			printf("Check our multi-pizza deals.\n");
			break;
		default:
			printf("\ninvalid pizza selection\n");
	}
	
	// Question 4: Crust choice and add cost
	printf("\nwhat kind of the crust would you prefer : (1-3)\n");
	printf("\n1. regular crust\n");
	printf("\n2. thin crust\n");
	printf("\n3. stuffed crust\n");
	scanf("%d",&crust);

	switch(crust){
		case 1:
			printf("\n  Regular crust is added to your order\n");
			total+=0;
			break;
			
		case 2 : 
			printf("\n Thin crust is added to your order\n");
			total+=1;
			break ;
		case 3:
		 	printf("\n Stuffed crust is added to your order\n");
		 	total+=2;
		 	break ;
		default:
			printf("\ninvalid crust selection\n");
	}
	
	// Question 5: Extra cheese option
	printf("\nYou want to add extra cheese :(Y/N)\n");
	printf("\n1. YES ($1.50)\n");
	printf("\n2. NO\n");
	scanf("%d",&cheese);
	switch (cheese){
	 case 1:
		printf("\n extra cheese added\n");
		total+=1.50;
		break;
	case 2:
		printf("\n extra cheese is not added\n");
		break;
	default:
		printf("\nInvalid cheese selection\n");
		break;
	}
	
	// Question 6: Time-based 10% discount
	printf("Enter the current hour (0-23): ");
	scanf("%d",&time);
	
	if (time >= 11 && time <= 14) {
		printf("YOU ARE ELIGIBLE FOR 10%% DISCOUNT\n");
		total = total * 0.90;
	}
	
	// Question 7: Student discount
	printf("Do you have a student ID?\n1. Yes (-$2)\n2. No\n");
	scanf("%d", &student);
	
	if (student == 1) {
		printf("Student discount applied.\n");
		total -= 2;
	}

	// Question 8: Free garlic bread
	if (pizza == 3 && crust == 3) {
		printf("You get free garlic bread!\n");
	}

	// Question 9: Delivery or pickup
	printf("\nDo you want to have it delivered to you?\n");
	printf("\n1. Delivery $3\n2. Pickup\n");
	scanf("%d",&delivery);
	
	switch(delivery){
		case 1: 
			printf("\nHome delivery is selected\n");
			total += 3;
			break;
		case 2:
			printf("\nPickup is selected\n");
			break;
		default:
			printf("\nInvalid delivery selection\n");
	}

	// Question 10: Final receipt
	printf("\n--- FINAL RECEIPT ---\n");
	printf("Total amount to pay: $%.2f\n", total);
	printf("---------------------\n");
	
	return 0;
}

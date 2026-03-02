#include <stdio.h>

// Kelvin <--> Celsius
double KtoC(int temp){
	temp -= 273.15;
	return temp;
}
double CtoK(double temp){
	temp += 273.15;
	return temp;
}

// Celsius <--> Fahrenheit
double CtoF(double temp){
	temp *= 9;
	temp /= 5;
	temp += 32;
	return temp;
}
double FtoC(double temp){
	temp -= 32;
	temp *= 5;
	temp /= 9;
	return temp;
}

// Fahrenheit <--> Kelvin
double KtoF(int temp){
	temp = KtoC(temp);
	temp = CtoF(temp);
	return temp;
}
double FtoK(double temp){
	temp = FtoC(temp);
	temp = CtoK(temp);
	return temp;
}


int main(){
	// Repeatedly loops until valid input is provided from the list of options (K,C,F,k,c,f) and checks for Kelvin below zero
	int temp = 0;
	char curSys;
	char tarSys;
	while(1){
		printf("Enter the current temperature system in lowercase: (f, k, c)");
		scanf("%s", &curSys);
		printf("Enter the current temperature: ");
		scanf("%i", &temp);
		printf("Enter the target temperature system in lowercase: (f, k, c)");
		scanf("%s", &tarSys);
		// Seperated invalid cases for readability
		if(curSys != 'f' && curSys != 'k' && curSys != 'c'){
			printf("Invalid input. Please enter arguments again\n");
			continue;
		}
		else if(tarSys != 'f' && tarSys != 'k' && tarSys != 'c'){
			printf("Invalid input. Please enter arguments again.\n");
			continue;
		}
		// Multiple if statement conversions based on curSys to check if the temp is below zero in Kelvin
		if(curSys == 'k' && temp <= 0){
			printf("Kelvin Temperature below 0. Please enter arguments again.\n");
			continue;
		}
		else if(curSys == 'c' && CtoK(temp) <= 0){
			printf("Kelvin Temperature below 0. Please enter arguments again.\n");
			continue;
		}
		else if(curSys == 'f' && FtoK(temp) <= 0){
			printf("Kelvin Temperature below 0. Please enter arguments again.\n");
			continue;
		}
		// Breaks loop upon passing all checks
		break;
	}

	// Performs temperature conversion and outputs based on target temperature system, and prints advisory warnings.
	if(curSys == 'c'){
		if(tarSys == 'f'){
			temp = CtoF(temp);
			printf("Current temperature is: %i F", temp);
			if(temp < 32){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 50){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 77){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 95){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else if(tarSys == 'k'){
			temp = CtoK(temp);
			printf("Current temperature is: %i K", temp);
			if(temp < 273.15){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 283.15){
				printf("Cold: Don't forget a jacket");
			}
			else if(298.15){
				printf("Comfortable: No advice necessary");
			}
			else if(308.15){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else{
			printf("Current temperature is: %i C", temp);
			if(temp < 0){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 10){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 25){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 35){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
	}
	else if(curSys == 'f'){
		if(tarSys == 'c'){
			temp = FtoC(temp);
			printf("Current temperature is: %i C", temp);
			if(temp < 0){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 10){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 25){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 35){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else if(tarSys == 'k'){
			temp = FtoK(temp);
			printf("Current temperature is: %i K", temp);
			if(temp < 273.15){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 283.15){
				printf("Cold: Don't forget a jacket");
			}
			else if(298.15){
				printf("Comfortable: No advice necessary");
			}
			else if(308.15){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else{
			printf("Current temperature is: %i F", temp);
			if(temp < 32){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 50){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 77){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 95){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
	}
	else if(curSys == 'k'){
		if(tarSys == 'f'){
			temp = KtoF(temp);
			printf("Current temperature is: %i F", temp);
			if(temp < 32){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 50){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 77){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 95){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else if(tarSys == 'c'){
			temp = KtoC(temp);
			printf("Current temperature is: %i C", temp);
			if(temp < 0){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 10){
				printf("Cold: Don't forget a jacket");
			}
			else if(temp < 25){
				printf("Comfortable: No advice necessary");
			}
			else if(temp < 35){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
		else{
			printf("Current temperature is: %i K", temp);
			if(temp < 273.15){
				printf("Freezing Temperatures: Wear a coat outdoors");
			}
			else if(temp < 283.15){
				printf("Cold: Don't forget a jacket");
			}
			else if(298.15){
				printf("Comfortable: No advice necessary");
			}
			else if(308.15){
				printf("Hot: Drink additional water");
			}
			else{
				printf("Extreme Heat: Stay indoors if possible");
			}
		}
	}

	return 0;
}

main();
#include <stdio.h>
#include <string.h>

int getInput(){
	int score = 0;
	printf("Enter the game score: ");
	scanf("%i", &score);
	if(score > 1){
		return score;
	}
	else{
		return getInput();	
	}
}

int main(){
	int score = getInput();
	// Iterates through each possible type of score and uses a general if statement if the combination of variables times their respective score equals zero when subtracted from the total score
	for(int i = 0; i <= score / 8; i++){
		for(int j = 0; j <= (score - (i*8)) / 7; j++){
			for(int k = 0; k <= (score - (i*8) - (j*7)) / 6; k++){
				for(int l = 0; l <= (score - (i*8) - (j*7) - (k*6)) / 3; l++){
					for(int m = 0; m <= (score - (i*8) - (j*7) - (k*6) - k*3) / 2; m++){
						if((score - (i*8 + j*7 + k*6 + l*3 + m*2)) == 0){
							printf("%i TD + 2pt, %i TD + FG, %i TD, %i 3pt FG, %i Safety\n", i, j, k, l, m);
						}
					}
				}
			}
		}
	}
	return 0;
}

main();
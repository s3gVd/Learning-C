# include <stdio.h>
# include <stdlib.h>

int main(){

	int num = 0;

	printf("Enter a number: ");
	scanf("%d", &num);
	int *values = malloc(num * sizeof(int));

	if (values == NULL){
		printf("Malloc failed");
		return 1;
	}

	for(int i = 0; i < num; i++){
		printf("Enter your first number: ");
		scanf(" %d", values + i);
	


	}

	for (int i = 0; i < num; i++){
		printf("%d\n", *(values + i));	
	}

	free(values);
	values = NULL;


	return 0;
}

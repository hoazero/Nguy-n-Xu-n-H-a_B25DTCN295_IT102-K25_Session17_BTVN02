#include <stdio.h>
#include <string.h>

int main(){
	char str[] = "dau pha thuong khung";
	int choce;
	do{
		printf("1. chuoi HOA\n");
		printf("2. chuoi thuong\n");
		printf("moi nhap\n");
		scanf("%d", &choce);
		switch (choce){
			case 1:{
				for(int i = 0; i < strlen(str); i++){
					if(str[i] >= 'a'&&str[i] <= 'z'){
						str[i] = str[i] - 32;
					}
				}
				printf("%s\n", str);
				break;
			}
			case 2:{
				for(int i = 0; i < strlen(str); i++){
					if(str[i] >= 'A'&&str[i] <= 'Z'){
						str[i] = str[i] + 32;
					}
				}
				printf("%s\n", str);
				break;
			}
			case 3:{
				printf("thoat\n");
				break;
			}
			default :{
				printf("moi nhap lai\n");
				break;
			}
		}
	}while (choce != 3);
	return 0;
}

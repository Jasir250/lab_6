#include <stdio.h>

main(){
	int day;
	printf("Enter Day\n 1. Monday\n2. Tuesday\n3. Wednesday\n4. Thursday\n5. Friday\n6. Saturday\n7. Sunday\n");
    scanf(" %d", &day);
    switch (day){
    	case 1: 
    	    printf("Your Monday dinner is Biryani");
    	    break;
    	case 2:
    		printf("Your Tueday dinner is Sabzi");
    		break;
    	case 3:
    		printf("Your Wednesday Dinner is Alo Gosht");
    		break;
    	case 4:
    		printf("Your Thursday Dinner is Alo Gosht");
    	    break;
    	case 5:
    		printf("Your Friday dinner is Dal chawal");
    		break;
    	case 6:
    		printf("Your Saturday dinner is KFC");
    		break;
    	case 7:
    		printf("Your Sunday shall be spent in an outing");
    	    break;
	}

}

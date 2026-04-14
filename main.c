#include <stdio.h>

int main(void) {
    float f=0;//will display the Fahrenheit equivalent to the Celsius that dave saw
    float start, end;//scans the biggest and smallest degrees dave saw
    int hours, MiserableHours, animals, size, average;//will hold ints for amount of hours dave has camped, display how many miserable hours, #animals seen scan each size and average the sizes
    int BIGGEST = 0;//small number in order to store the largest he's seen and compare it to others dave has seen
    int SMALLEST = 99999999;//this has to be a dragon. this will store the smallest animal dave has seen, it's a large variable in order to make sure everything is smaller than it
    printf("Hello, Dave....\n");
    printf("enter he range of those strange Celsius degrees you saw\n(Smallest 'space' Largest)\n");
    scanf("%f %f", &start, &end);//scans largest and smallest celsius degree for a range
    printf("C | F\n--------\n");

    for (int c = start; c<=end; c++) {//will calculate each Celsius into Fahrenheit in that range and make a table out of them
        f=c * 1.8 + 32;//conversion rate for Celsius into Fahrenheit
        printf("%i | %.1f\n", c, f);//table
    }
    printf("\n\nnow dave, how many hours have you been camping:");
    scanf("%i", &hours);//hours will be used later
    for (int i = 1; i<=hours; i++) {//it has become later. will count up from the first hour and (using Dave's logic) will decide how the weather has been
        if (i%3==0&&i%5==0) {
            printf("Hour %i: Miserable\n", i);
        MiserableHours++;//keeps a running total for miserable days
        }
        else if (i%3==0)printf("Hour %i: cold\n", i);
        else if (i%5==0)printf("Hour %i: Wet\n", i);
        else printf("Hour %i: Fine, actually\n", i);
    }
    printf("Miserable hours: %i. Could be worse, DAVE\n\n", MiserableHours);//will display the running count of miserable hours
    printf("now dave, how many animals have passed your tent:");
    scanf("%i", &animals);
    for (int i=1; i<=animals;i++) {//this will use the amount of animals seen and ask dave for a size, then inside do more specific things inside th for loop
        printf("now dave, how big was this animal (cm):");//wierd how he knows exact centimeters but not Celsius
        scanf("%i", &size);
        if (size>BIGGEST) {//keeps track of the biggest (cm) animal dave has seen
            BIGGEST = size;
        }
        if (size<SMALLEST) {//keeps track of smallest animal Dave has seen
            SMALLEST = size;
        }
        average = average + size;//keeping running total off all sizes to calculate the average later
    }
    average = animals/animals;//calculates the average size
    printf("Largest: %i(cm)\n", BIGGEST);
    printf("Smallest: %i(cm)\n", SMALLEST);
printf("Average: %i(cm)", average);
    if (BIGGEST>150)printf("Dave. That last one was a bear. Call someone");//determines if one of the animals was likely a bear
    return 0;
}
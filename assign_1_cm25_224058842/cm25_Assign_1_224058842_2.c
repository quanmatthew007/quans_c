#include <stdio.h>

int main() {

 #define weeks 3 //declares constants
  #define days 7
  #define temps 2

  int temperatures[weeks][days][temps];//declares 3d array
  int choice, week, day;


  void capturetemps(int temperatures[weeks][days][temps]){ //populates array
  for(int week=0;week<weeks;week++){ //runs through weeks
    for(int day=0;day<days;day++){   //runs through days
            int high, low;
        printf("Enter high temperature for week%d, day%d =>",week+1,day+1);//gets days high temp
        scanf("%d",&high);
        printf("Enter low temperature for week%d, day%d =>",week+1,day+1);//gets days low temp
        scanf("%d",&low);

        if (low>high){
            printf("Invalid entry, low>high.\n");                               //checks validity (if the high is actually higher than low)
            printf("Enter high temperature for week%d, day%d =>",week+1,day+1);//gets days high temp
            scanf("%d",&high);
            printf("Enter low temperature for week%d, day%d=>",week+1,day+1);//gets days low temp
            scanf("%d",&low);
        } else {
        temperatures[week][day][0] = high; //populates specific cell in array
        temperatures[week][day][1] = low;  //populates specific cell in array
        }
    }
    }
  }

  capturetemps(temperatures); //actually calls for the capture temps function
//exercise 2.2


  void getdaytemp(int temperatures[weeks][days][temps], int week, int day){  //get a specific days temp
     if (week >= 0 && week < weeks && day >= 0 && day < days) {    //checks validity of input
     printf("Week %d, Day %d - High: %d, Low: %d\n", week + 1, day + 1,
     temperatures[week][day][0], temperatures[week][day][1]);      //displays specific data
        } else {
         printf("Invalid week or day!\n");//prints error signal
        }
        }

   void getweeklyavg(int temperatures[weeks][days][temps], int week){ //calculates and prints weekly average
    if (week >= 0 && week < weeks) {         //checks vaildity
     int totalHigh = 0, totalLow = 0;         //declares sum of week variables
     for (int day = 0; day < days; day++){    //loops through days of selected week
       totalHigh += temperatures[week][day][0]; //adds days
    totalLow += temperatures[week][day][1];
     }
     printf("Week %d Average - High: %.2f, Low: %.2f\n", week + 1, totalHigh / (float)days,
     totalLow / (float)days);                  //prints information and puts sum over 7
     } else {
       printf("Invalid week!\n"); //prints error signal
     }
   }


   void gethighesttemp(int temperatures[weeks][days][temps]){  //finds and prints highest temperatures
    int maxHigh = temperatures[0][0][0];                        //initializes maxhigh etc
    int maxWeek, maxDay;
     for (int week = 0; week < weeks; week++){         //loops through weeks
     for (int day = 0; day < days; day++) {            //loops through days
      if (temperatures[week][day][0] > maxHigh){       //checks highest
      maxHigh = temperatures[week][day][0];            //assigns highest
      maxWeek = week;                                    //assigns week containing highest
      maxDay = day;                                      //assigns day containing highest
      }
     }
    }
    printf("Highest temperature recorded is: %d°C on Week %d, Day %d\n", maxHigh,
    maxWeek + 1, maxDay + 1);  //displays information
}

  void getlowesttemp(int temperatures[weeks][days][temps]){ //finds and prints lowest temperatures

    int minLow = temperatures[0][0][1];    //initializes  minlow etc
    int minWeek = 0, minDay = 0;

  for (int week = 0; week < weeks; week++){   //loops through weeks
    for (int day = 0; day < days; day++){      //loops through days
     if (temperatures[week][day][1] < minLow){ //checks lowest
      minLow = temperatures[week][day][1];      //assigns lowest
      minWeek = week;                           //assigns week containing lowest
      minDay = day;                              //assigns day containing lowest
 }
 }
 }
   printf("Lowest temperature recorded: %d°C on Week %d, Day %d\n", minLow, minWeek
   + 1, minDay + 1);                            //prints information and details

}

printf("Menu:(enter number)\n");                            //displays menu
  printf("1: Any day's high and low temperature\n");
  printf("2: Average high and low temperature for given week\n");
  printf("3: Week and day with the highest temperature\n");
  printf("4: Week and day with the lowest temperature\n");
  printf("5: Leave\n");
  printf("Enter Choice==> ");                              //gets choice
  scanf("%d", &choice);

 switch (choice){                                          //determines what to do based on choice
case 1:
printf("Enter week(1/2/3)==> ");                          //gets week and day
scanf("%d", &week);
printf("Enter day(1-7)==> ");
scanf("%d", &day);
getdaytemp(temperatures, week - 1, day - 1);              //calls getdaytemp function to get specific data and display
break;
case 2:
printf("Enter week(1/2/3)==> ");                        //gets week
scanf("%d", &week);
getweeklyavg(temperatures, week - 1);                    //calls getweeklyavg function to get weekly averages and display
break;
case 3:
gethighesttemp(temperatures);                           //calls gethighesttemp to get the all time highest temps and display
break;
case 4:
getlowesttemp(temperatures);                            //calls getlowesttemp to get the all time lowest temps and display
break;
case 5:
printf("Exiting...\n");                                  //terminates program
break;
default:
printf("Invalid! Please retry.\n");                      //displays if invalidity occurs
}





    return 0;
}

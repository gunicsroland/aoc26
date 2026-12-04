#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>

int compare(const void* a, const void* b) {
    return (*(int*)b - *(int*)a);
}

int solve(int coordinates[], size_t size){
	int32_t distance = 0;
	int32_t actual = 0;

	for (size_t i = 0; i < size; i++) {
  	int32_t step = coordinates[i] - actual;

    if(step == 0) {
    	distance += 6;
    }
    else if (step < 0) {
      distance += (6+step);
    }
    else {
      distance += step;
	  }
		actual = coordinates[i];
	}
	return distance;
}

int32_t main()
{
  char input[] = "robvbvoovbrbrrgbovgbgorgobobgogobbbrrboovrrorrrrrbgrgorbrvororbroobbbooovogrbogbrbbgrborovvooooboorbbbrbbbrbvbvobbbbbbrroogrobvvrbbbrogrbvrborrvvrobbbgbgbororrrvorrvbbbobbrvvogboroobborroogrbbbogoborborbrvrbovboovbvoobobgvbvgrobbrrborrvooovgbrrvobbbooobrrovovvbrovovrrboooroobrrbboboogogvroorborvbrorovrboooroborvrvrobbboobvooovbborvrovbooobbvoobbrobrvvovrbgrobrbrobobrbvorvrogbgvovbbgvroogbogbvrobvooggbooooooororggrbrbbrovvobvogobgoororogbrobboobrgrgoobrrorrorogbrrrvrbrbrrrrrvrrbvorborgrrrrorbvbbrbogovboooooggbooorbogrorobrgvrroogororororgggrbovoggoogbbobbgvrbobgrbvorgbrvogggrorrogrrvogorvrovogoobvobvbvvbbvgbogoobbbobgbrrobrbvboboobbvvbrgrgboorggbroovvgbbbrobovbgboobgrbrbrovrbgoobrbbgooborgbobrrvbrgvboobrorgooroovrobbrbobbobbvoobobbobgbvoobobborogrbgoooobbbbbgobborggrvboorrvvvoobovgrobvbrbobvvgobbvobvrvbbrrgboogvboobbobvbogvrobobogrgborobbbbrobrbbboogrbrgobrorbgbvvgobrrorbobbgbvogoborbvgvvbbbvorgrrorborobboborbbboorvoovvbrbgbrobrrobrogvvoorroboobrrbrrgrgvvrrvbvroroobbrorboogrrgorvboobrvgbobbvbgvvbrvoooboovr";
//	char input[] = "roygbvroygbvroygbv";


    int numbers[6] = {114, 111, 121, 103, 98, 118};
    for (int i = 0; i < 6; i++) {
        printf("%d: %d\n", numbers[i], (int)input[i]%23);
    }

	size_t size = sizeof(input)-1;
	int coordinates[size];
	printf("%ld\n", size);

	for (size_t i = 0; i < size; i++){
		switch(input[i]){
			case 'r':
				coordinates[i] = 6;
				break;
			case 'o':
				coordinates[i] = 1;
				break;
			case 'y':
				coordinates[i] = 2;
				break;
			case 'g':
				coordinates[i] = 3;
				break;
			case 'b':
				coordinates[i] = 4;
				break;
			case 'v':
				coordinates[i] = 5;
				break;
		}
	}

	int distance = solve(coordinates, size);
	printf("%d\n", distance);



	qsort(coordinates, size, sizeof(int), compare);

	distance = solve(coordinates, size);
	printf("%d\n", distance);

}













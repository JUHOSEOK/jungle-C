#include <stdio.h>
#include <string.h>

#define NAME_LEN 10
#define PHONE_LEN 20

#define BREED_LEN 10
#define AGE_LEN 10
#define GENDER_LEN 10


typedef struct student
{
  char name[NAME_LEN];
  char phone[PHONE_LEN];
  char gender;
  int score;
}student;

struct animal
{
  char breed[BREED_LEN];
  char age[AGE_LEN];
  char gender[GENDER_LEN];

};

typedef struct score
{
  int kor, eng, mat;
  int total;
}score;


int main() {
  // printf("Hello World");
  
  // // student hoseok;
  // student s1 = {0};
  // strcpy(s1.name, "\n주호석");
  // printf("이름" ",%s\n",s1.name);
  // return 0;

  // struct animal ani1;

  // printf("종 이름 : ");
  // fgets(ani1.breed, BREED_LEN, stdin);


  // return 0;

  score s[3]= {
    {70,70,70},{80,80,80},{90,90,90} 
  };
  
  score
  
}

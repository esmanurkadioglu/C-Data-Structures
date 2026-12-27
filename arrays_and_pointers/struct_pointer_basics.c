#include <stdio.h>

typedef struct{
	int id;
	char name[50];
	float grade;
}Student;

void updateGrade(Student *student, float newGrade) {
	student->grade=newGrade;
}

void displayStudent(Student *student) {
	printf("Student ID: %d\n", student->id);
	printf("Student Name: %s\n", student->name);
	printf("Student Grade: %.2f\n", student->grade);	
}

int main() {
	Student student = {15, "Esmanur", 95.7};
	
	printf("Before Update:\n");
	displayStudent(&student);
	
	updateGrade(&student, 100);
	
	printf("\nAfter Update:\n");
	displayStudent(&student);
	
	return 0;
}

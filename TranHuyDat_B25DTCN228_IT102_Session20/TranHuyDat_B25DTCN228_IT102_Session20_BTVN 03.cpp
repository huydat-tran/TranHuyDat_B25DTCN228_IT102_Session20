#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
	char name[50];
	int age;
	char phoneNumber[20];
}Students;

void removeEnter(char *s){
	s[strcspn(s, "\n")] = 0;
}

void printLine(){
	printf("+------+----------------------------+---------+----------------------+\n");//5-28-8-20
}

void addStudent(Students *sv,int n){
	Students *p;
	for(int i = 0 ; i < n; i ++){
		p = sv + i;
		printf("\n+--------Nhap thong tin sinh vien thu %d-------+\n",i + 1);
		printf("Nhap ten cua sinh vien: ");
		fgets(p->name,sizeof(p->name),stdin);
		removeEnter(p->name);
		printf("Nhap tuoi cua sinh vien: ");
		scanf("%d",&p->age);
		getchar();
		printf("Nhap so dien thoai cua sinh vien: ");
		fgets(p->phoneNumber,sizeof(p->phoneNumber),stdin);
		removeEnter(p->phoneNumber);
	}
}

void printStudents(Students *sv,int n){
	Students *p;
	printf("\n\n\t\t\t\tDanh Sach Sinh Vien\n");
	printLine();
	printf("| %-4s | %-26s | %-7s | %-20s |\n",
		"STT","Ho va ten", "Do tuoi", "So dien thoai");
			printLine();
		for(int i = 0 ; i <n ; i ++){
			p = sv+i;
			printf("| %-4d | %-26s | %-7d | %-20s |\n",i+1,p->name,p->age,p->phoneNumber);
			printLine();
		}
}

int main(){
	int n;
	Students *listStudents;
	printf("Nhap so luong sinh vien muon nhap vao mang: ");
	scanf("%d",&n);
	getchar();
	
	listStudents = (Students*) malloc(n * sizeof(Students));
	if(listStudents == NULL){
		printf("Bo nho ko con o trong!");
	}
	
	addStudent(listStudents,n);
	printStudents(listStudents,n);
	
}

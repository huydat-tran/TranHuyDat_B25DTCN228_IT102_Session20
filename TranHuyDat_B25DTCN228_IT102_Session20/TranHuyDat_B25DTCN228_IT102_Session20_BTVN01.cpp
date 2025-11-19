#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
	int id;
	char name[50];
	int age;
	char phoneNumber[50];
}Student;

void removeEnter(char *s){
	s[strcspn(s, "\n")]  = 0;
}

void printMenu(Student *sv, int n){
	printf("\n\n\t\tDACH SACH SINH VIEN\n");
	Student *p;
	for(int i = 0 ; i < n ; i ++){
		p = sv + i;
		printf("| %-3d | %-13d | %-28s | %-4d |  %-15s |\n",i+ 1, p->id,p->name,p->age,p->phoneNumber);
		printf("+-----+---------------+------------------------------+------+-----------------+\n");
		
	}
	
}

int main(){
	int n;
	int i;
	Student *listStudent;
	
	printf("ChOn so luong sinh vien muon add vao danh sach: ");
	scanf("%d",&n);
	listStudent = (Student*) malloc(n * sizeof(Student));
    if (listStudent == NULL) {
        printf("Loi bo nho!\n");
        return 0;
    }
    Student *ptr;
	printf("Nhap sinh vien vao danh sach: \n");

	
	for(i = 0 ; i < n ; i ++){
			ptr = listStudent + i;
		printf("\n--- Nhap thong tin sinh vien thu %d ---\n",i + 1);
		printf("Nhap ma sinh vien: ");
		scanf("%d",&ptr->id);
		getchar();
		
		printf("Nhap vao ten cua sinh vien: ");
		fgets(ptr->name, sizeof(ptr->name),stdin);
		removeEnter(ptr->name);
		printf("Nhap tuoi cua sinh vien: ");
		scanf("%d",&ptr->age );
		getchar();
		printf("Nhap so dien thoai: ");
		fgets(ptr->phoneNumber,sizeof(ptr->phoneNumber),stdin);
	}
	printMenu(listStudent,n);
	
}

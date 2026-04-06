//////////////////////////////////////////////////////////////////////////////////

/* CE1007/CZ1007 Data Structures
Lab Test: Section A - Linked List Questions
Purpose: Implementing the required functions for Question 1 */

//////////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////

typedef struct _listnode{
	int item;
	struct _listnode *next;
} ListNode;

// You should not change the definition of ListNode
// 타입을 struct _listnode 라고 쓸수 있지만 타입을 정의하는 코드인 typeof를 이용해 짧게 ListNode 로 사용가능

typedef struct _linkedlist{
	int size;
	ListNode *head;
} LinkedList;			// You should not change the definition of LinkedList


///////////////////////// function prototypes ////////////////////////////////////

//You should not change the prototype of this function
int insertSortedLL(LinkedList *ll, int item);

void printList(LinkedList *ll);
void removeAllItems(LinkedList *ll);
ListNode *findNode(LinkedList *ll, int index);
int insertNode(LinkedList *ll, int index, int value);
int removeNode(LinkedList *ll, int index);


//////////////////////////// main() //////////////////////////////////////////////

int main()
{
	LinkedList ll;
	int c, i, j;
	c = 1;

	//Initialize the linked list 1 as an empty linked list
	ll.head = NULL;
	ll.size = 0;

	// printf("1: Insert an integer to the sorted linked list:\n");
	// printf("2: Print the index of the most recent input value:\n");
	// printf("3: Print sorted linked list:\n");
	// printf("0: Quit:");

	printf("1: 정렬된 연결 리스트에 정수 삽입하기:\n");
	printf("1: 정렬된 연결 리스트에 정수 삽입하기:\n");
  printf("2: 가장 최근에 입력한 값의 인덱스 출력하기:\n");
  printf("3: 정렬된 연결 리스트 출력하기:\n");
  printf("0: 종료:");


	while (c != 0)
	{
		// printf("\nPlease input your choice(1/2/3/0): ");
		printf("\n숫자를	입력해주세요(1/2/3/0): ");
		
		scanf("%d", &c);

		switch (c)
		{
		case 1:
			// printf("Input an integer that you want to add to the linked list: ");
			printf("연결 리스트에 추가할 정수를 입력하세요: ");
			scanf("%d", &i);
			j = insertSortedLL(&ll, i);
			// printf("The resulting linked list is: ");
			printf("결과 연결 리스트: ");
			printList(&ll);
			break;
		case 2:
			// printf("The value %d was added at index %d\n", i, j);
			printf("값 %d(이)가 인덱스 %d에 추가되었습니다.\n", i, j);
			break;
		case 3:
			// printf("The resulting sorted linked list is: ");
			printf("정렬된 결과 연결 리스트: ");
			printList(&ll);
			removeAllItems(&ll);
			break;
		case 0:
			removeAllItems(&ll);
			break;
		default:
			printf("Choice unknown;\n");
			break;
		}


	}
	return 0;
}

//////////////////////////////////////////////////////////////////////////////////

int insertSortedLL(LinkedList *ll, int input)
{
	/* add your code here */
	int index = 0;
	ListNode *current = ll->head;

	while (current != NULL) {
		if (current->item == input){
			return -1;
		}
		else if (current->item > input) {
			break;
		}
			// 같을 때와 현잭값이 더 클때 조건이 안걸리면 다음 자리라는의미
			current = current->next;
			index++;
	}
	
		insertNode(ll, index, input);
		return index;
	
		/* code */
}

///////////////////////////////////////////////////////////////////////////////////

void printList(LinkedList *ll){

	ListNode *cur;
	if (ll == NULL)
		return;
	cur = ll->head;

	if (cur == NULL)
		printf("Empty");
	while (cur != NULL)
	{
		printf("%d ", cur->item);
		cur = cur->next;
	}
	printf("\n");
}


void removeAllItems(LinkedList *ll)
{
	ListNode *cur = ll->head;
	ListNode *tmp;

	while (cur != NULL){
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
	ll->head = NULL;
	ll->size = 0;
}


ListNode *findNode(LinkedList *ll, int index){

	ListNode *temp;

	if (ll == NULL || index < 0 || index >= ll->size)
		return NULL;

	temp = ll->head;

	if (temp == NULL || index < 0)
		return NULL;

	while (index > 0){
		temp = temp->next;
		if (temp == NULL)
			return NULL;
		index--;
	}

	return temp;
}

int insertNode(LinkedList *ll, int index, int value){

	ListNode *pre, *cur;

	if (ll == NULL || index < 0 || index > ll->size + 1)
		return -1;

	// If empty list or inserting first node, need to update head pointer
	if (ll->head == NULL || index == 0){
		cur = ll->head;
		ll->head = malloc(sizeof(ListNode));
		ll->head->item = value;
		ll->head->next = cur;
		ll->size++;
		return 0;
	}


	// Find the nodes before and at the target position
	// Create a new node and reconnect the links
	if ((pre = findNode(ll, index - 1)) != NULL){
		cur = pre->next;
		pre->next = malloc(sizeof(ListNode));
		pre->next->item = value;
		pre->next->next = cur;
		ll->size++;
		return 0;
	}

	return -1;
}


int removeNode(LinkedList *ll, int index){

	ListNode *pre, *cur;

	// Highest index we can remove is size-1
	if (ll == NULL || index < 0 || index >= ll->size)
		return -1;

	// If removing first node, need to update head pointer
	if (index == 0){
		cur = ll->head->next;
		free(ll->head);
		ll->head = cur;
		ll->size--;

		return 0;
	}

	// Find the nodes before and after the target position
	// Free the target node and reconnect the links
	if ((pre = findNode(ll, index - 1)) != NULL){

		if (pre->next == NULL)
			return -1;

		cur = pre->next;
		pre->next = cur->next;
		free(cur);
		ll->size--;
		return 0;
	}

	return -1;
}

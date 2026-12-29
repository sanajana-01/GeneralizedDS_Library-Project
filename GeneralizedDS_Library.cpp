#include<iostream>
using namespace std;

// Singly struct,srack,queue
# pragma pack(1)
template <class T>
struct Snode
{
    int data; 
    struct node *next;
};

// doubly struct
# pragma pack(1)
template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

//Singly Linear
# pragma pack(1)
template<class T>
class SinglyLL
{
    private:
        struct Snode <T> *first;
        
        T iCount;    
    public:
        SinglyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);

        T SearchFirstOcc(T no);
        T SearchLastOcc(T iNo);
        T SearchMax();
        T SearchMin();
        T DisplaySum();
        void DisplayPerfect();
        void DisplayPrime();
        void DisplayEven();

};

//Singly Circular
# pragma pack(1)
template <class T>
class SinglyCL
{
    private:
        struct Snode <T> *first;
        struct Snode <T> *last;
        int iCount;
    public:
        SinglyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
        
        T SearchFirstOcc(T no);
        T SearchLastOcc(T iNo);
        T SearchMax();
        T SearchMin();
        T DisplaySum();
        void DisplayPerfect();
        void DisplayPrime();
        void DisplayEven();
};

//Doubly Linear
# pragma pack(1)
template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);

        T SearchFirstOcc(T no);
        T SearchLastOcc(T iNo);
        T SearchMax();
        T SearchMin();
        T DisplaySum();
        void DisplayPerfect();
        void DisplayPrime();
        void DisplayEven();
};

//Doubly Circular
# pragma pack(1)
template <class T>
class DoublyCL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);

        T SearchFirstOcc(T no);
        T SearchLastOcc(T iNo);
        T SearchMax();
        T SearchMin();
        T DisplaySum();
        void DisplayPerfect();
        void DisplayPrime();
        void DisplayEven();
};

//Stack
template <class T>
class Stack
{
    public :
        struct Snode<T> *first;     
        T iCount;
        
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

//Queue
template <class T>
class Queue
{
    public :
        struct Snode <T> *first;
        int iCount;
        
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

//Singly Linear LL All function logic
template<class T>
SinglyLL <T> ::SinglyLL()
{
    this -> first = NULL;
    this -> iCount = 0;   
}

template<class T>
void SinglyLL <T> :: InsertFirst(T iNo)
{
    struct Snode <T> *newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = iNo;
    newn -> next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn -> next = this->first;
        this->first = newn;
    }
    iCount++;
}

template<class T>
void SinglyLL <T> :: InsertLast(T iNo)
{
    struct Snode <T> *newn = NULL;
    struct Snode <T> *temp = NULL;

    newn = new struct Snode <T>;

    newn -> data = iNo;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        
        temp -> next = newn;
    }
    iCount++;
}


template<class T>
void SinglyLL <T> :: DeleteFirst()
{
    struct Snode <T> *temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if((this->first) -> next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;

        this->first = this->first -> next;
        delete temp;
    }
    iCount--;
}

template<class T>
void SinglyLL <T> :: DeleteLast()
{
    struct Snode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if((first) -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next;
        temp -> next = NULL;
    }
    iCount--;
}

template<class T>
void SinglyLL <T> :: Display()
{
    struct Snode <T> *temp;

    if(this->first == NULL)
    {
        return;
    }
    temp = first;

    printf("Nodes of linklist are : \n");
    while(temp != NULL)
    {
        cout<<"| "<< temp->data << " | -> ";
        temp = temp -> next;
    }
    printf("NULL\n");
}

template<class T>
int SinglyLL <T> :: Count()
{
    return iCount;
}

template<class T>
void SinglyLL <T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode <T> *newn = NULL;
    struct Snode <T> *temp = NULL;

    
    if((iPos < 1) || (iPos > iCount + 1))
    {
        printf("Invalid Position");
        return ;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode<T>;

        newn -> data = iNo;
        newn -> next = NULL;

        temp = first;
        int i = 0;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn; 

        iCount++;
    }

}

template<class T>
void SinglyLL <T> :: DeleteAtPos(int iPos)
{
    struct Snode <T> *temp = NULL;
    struct Snode <T> *target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        printf("Invalid Position");
        return ;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        int i = 0;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;

        temp -> next = temp -> next -> next;

        delete target;

        iCount--;
    }
}


// QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
//Singly Circular LL All function logic
template <class T>
SinglyCL <T> :: SinglyCL()
{
    cout<<"Object created successfully.\n\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL <T> :: InsertFirst(T iNo)
{
    struct Snode <T> * newn = NULL;
    
    newn = new struct Snode <T>;
    newn -> data = iNo;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn -> next = first;
        first = newn;
    }
    last -> next = first;

    iCount ++;
}

template <class T>
void SinglyCL <T> :: InsertLast(T iNo)
{
    struct Snode <T> * newn = NULL;
    
    newn = new struct Snode <T>;
    newn -> data = iNo;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last -> next = newn;
        last = newn; 
    }
    last -> next = first;

    iCount ++;
}

template <class T>
void SinglyCL <T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode <T> *newn = NULL;
    struct Snode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        return ;
    }
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode <T>;
        newn -> data = iNo;
        newn -> next = NULL;

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;

        iCount++;
    }
}

template <class T>
void SinglyCL <T> :: DeleteFirst()
{
    struct Snode <T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        free(first);

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        last -> next = first;

        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyCL <T> :: DeleteLast()
{
    struct Snode <T> * temp = NULL;
    struct Snode <T> * target = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        free(first);
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        while(temp -> next != last)
        {
            temp = temp -> next;
        }
        delete temp -> next;
        last = temp;
        last -> next = first;

    }
    iCount--;
}

template <class T>
void SinglyCL <T> :: DeleteAtPos(int iPos)
{
    struct Snode <T> * temp = NULL;
    struct Snode <T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount ))
    {
        return ;
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {

        temp = first;
        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = temp -> next -> next;

        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCL <T> :: Display()
{
    if((first == NULL) || (last == NULL))
    {
        return;
    }

    printf("Nodes of the likedlist are : \n\n");
    do{
        cout<<" | "<<first -> data <<" | -> ";
        first = first -> next;
    }while(first != last -> next);
    cout<<"\n\n";
}

template <class T>
int SinglyCL <T> :: Count()
{
    return iCount;
}

//QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
//Doubly Linear LL All function logic
template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;        
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLLL <T> ::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    iCount++;
}


template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        first = first -> next;
        delete first->prev;

        first->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    cout<<"NULL <=> ";

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp -> next;
    }
    
    cout<<"NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

//QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
//Doubly Circular LL All function logic
template <class T>
DoublyCL<T>::DoublyCL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyCL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }
    first -> prev = last;
    last -> next = first;

    iCount++;
}

template <class T>
void DoublyCL <T> ::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }
    first -> prev = last;
    last -> next = first;

    iCount++;
}

template <class T>
void DoublyCL <T> :: DeleteFirst()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        first -> prev = last;
        delete temp;

    }
    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        temp = last;

        last = last -> prev;
        last -> next = first;
        first -> prev = last;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    do{
        cout<<" | "<< temp -> data<<" |< = >";
        temp = temp -> next;
    }while(temp != last -> next);

    cout<<"\n";
}

template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyCL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

//QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
//Stack All function logic
template <class T>
Stack <T> :: Stack()
{
    cout<<"Stack object gets created successfully \n";
    first = NULL;
    iCount = 0;
}

//InsertFirst
template <class T>

void Stack <T> :: push(T iNo)
{
    struct Snode <T> *newn = NULL;

    newn = new Snode <T>;
    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;
}

//DeleteFirst
template <class T>

T Stack <T> :: pop()
{
    struct Snode <T> *temp = NULL;
    T iRet;

    if(first == NULL)
    {
        cout<<"stack is empty \n";
        return -1;
    }
    else
    {
        temp = first;
        iRet = first -> data;

        first = first -> next;
        delete temp; 
    }
    iCount --;
    return iRet;
}

template <class T>

void Stack <T> :: Display()
{
    struct Snode <T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp-> data<<"|\n";
        temp = temp -> next;
    }
    cout<<endl;
}

template <class T>

int Stack <T>:: Count()
{
    return iCount;
}

//QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
//Queue All function logic
template <class T>
Queue <T> :: Queue()
{
    cout<<"Queue object gets created successfully \n";
    first = NULL;
    iCount = 0;
}

template <class T>
//Insertlast
void Queue <T> :: enqueue(T iNo)
{
    struct Snode <T> * newn = NULL;
    struct Snode <T> * temp = NULL;

    newn = new Snode <T> ;
    newn -> data = iNo;
    newn -> next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }
    
    iCount++;
}

template <class T>
//DeleteFirst
T Queue <T> :: dequeue()
{
    struct Snode <T> * temp = NULL;
    int iRet = 0;

    if(first == NULL)
    {
        cout<<"queue is empty \n";
        return -1;
    }
    else
    {
        temp = first;
        iRet = first -> data;

        first = first -> next;
        delete temp; 
    }
    iCount --;
    return iRet;
}

template <class T>
void Queue <T> :: Display()
{
    struct Snode <T> * temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp-> data<<"|-";
        temp = temp -> next;
    }
    cout<<endl;
}

template <class T>
int Queue <T> :: Count()
{
    return iCount;
}
//QQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQQ
// some other fuctions 

template<class T>
T SinglyLL <T> :: SearchFirstOcc(T no)
{
    T iCnt = 0;
    while(first != NULL)
    {
        if((first -> data) != no)
        {
            iCnt ++;
            first = first -> next;
        }  
        else
        {
            break; 
        }
    }
    return iCnt + 1;
}

template<class T>
T SinglyLL <T> :: SearchLastOcc(T iNo)
{ 
    T iCnt = 0,lastocc = 0;

    while(first != NULL)
    {   
        iCnt ++;

        if(first -> data == iNo)
        {
            lastocc = iCnt;
            first = first -> next;
        }
        else
        {
            first = first -> next;
        }
    }
    return lastocc;
}

template<class T>
T SinglyLL <T> :: SearchMax()
{
    T max = 0;
    max = first -> data;
    
    while(first != NULL)
    {
        if (max < first -> data)
        {
            max = first -> data;
        }
    
        first = first -> next;
    }
    return max;
}

template<class T>
T SinglyLL <T> :: SearchMin()
{
    T min = 0;
    min = first -> data;
    
    while(first != NULL)
    {
        if (min > first -> data)
        {
            min = first -> data;
        }
    
        first = first -> next;
    }
    return min;
}

template<class T>
T SinglyLL <T> :: DisplaySum()
{
    T iSum = 0;

    while (first != NULL)
    {
        iSum = iSum + first -> data;
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
    return iSum;
}

template<class T>
void SinglyLL <T> :: DisplayPerfect()
{
    T iValue = 0;
    T iCnt = 0, iSum = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= (iValue/2); iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == iValue)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

template<class T>
void SinglyLL <T> :: DisplayPrime()
{
    T iValue = 0;
    T iCnt = 0, iCounter = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iCounter = 0;
        
        for(iCnt = 2; iCnt <= iValue; iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iCounter++;
            }
            if(iCounter > 1)
            {
                break;
            }
        }
        if(iCounter == 1)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

template<class T>
void SinglyLL <T> :: DisplayEven()
{
    while(first != NULL)
    {
        if((first -> data) % 2 == 0)
        {
           printf("%d\t",first -> data);
        }
        first = first -> next;
    }
}


template<class T>
T SinglyCL <T> :: SearchFirstOcc(T no)
{
    T iCnt = 0;

    do{
        if((first -> data) != no)
        {
            iCnt ++;
            first = first -> next;
        }  
        else
        {
            break; 
        }
    }while(first != last -> next);

    return iCnt + 1;
}

template<class T>
T SinglyCL <T> :: SearchLastOcc(T iNo)
{ 
    T iCnt = 0,lastocc = 0;

    do
    {   
        iCnt ++;

        if(first -> data == iNo)
        {
            lastocc = iCnt;
            first = first -> next;
        }
        else
        {
            first = first -> next;
        }
    }while(first != last -> next);
    return lastocc;
}

template<class T>
T SinglyCL <T> :: SearchMax()
{
    T max = 0;
    max = first -> data;
    do
    {   
        if (max < first -> data)
        {
            max = first -> data;
        }
    
        first = first -> next;
    }while(first != last -> next);
    
    return max;
}

template<class T>
T SinglyCL <T> :: SearchMin()
{
    T min = 0;
    min = first -> data;
    
    do
    {
        if (min > first -> data)
        {
            min = first -> data;
        }
    
        first = first -> next;
    }while(last -> next != first);
    return min;
}

template<class T>
T SinglyCL <T> :: DisplaySum()
{
    T iSum = 0;

    do
    {
        iSum = iSum + first -> data;
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }while (first != last -> next);

    return iSum;
}

template<class T>
void SinglyCL <T> :: DisplayPerfect()
{
    T iValue = 0;
    T iCnt = 0, iSum = 0;

    do
    {
        iValue = first -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= (iValue/2); iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == iValue)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }while (first != last -> next);
}

template<class T>
void SinglyCL <T> :: DisplayPrime()
{
    T iValue = 0;
    T iCnt = 0, iCounter = 0;

    do
    {
        iValue = first -> data;
        iCounter = 0;
        
        for(iCnt = 2; iCnt <= iValue; iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iCounter++;
            }
            if(iCounter > 1)
            {
                break;
            }
        }
        if(iCounter == 1)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }while (first != last -> next);
}

template<class T>
void SinglyCL <T> :: DisplayEven()
{
    do
    {
        if((first -> data) % 2 == 0)
        {
           printf("%d\t",first -> data);
        }
        first = first -> next;
    }while (first != last -> next);
}

template<class T>
T DoublyLLL <T> :: SearchFirstOcc(T no)
{
    T iCnt = 0;
    while(first != NULL)
    {
        if((first -> data) != no)
        {
            iCnt ++;
            first = first -> next;
        }  
        else
        {
            break; 
        }
    }
    return iCnt + 1;
}

template<class T>
T DoublyLLL <T> :: SearchLastOcc(T iNo)
{ 
    T iCnt = 0;
    struct Dnode<T> * temp = NULL;
    temp = last;

    while(temp -> prev != NULL)
    {
        if(temp -> data != iNo)
        {   
            iCnt ++;
            temp = temp -> prev;
        }
    }
    return iCnt + 1;
}

template<class T>
T DoublyLLL <T> :: SearchMax()
{
    T max = 0;
    max = first -> data;
    
    while(first != NULL)
    {
        if (max < first -> data)
        {
            max = first -> data;
        }
    
        first = first -> next;
    }
    return max;
}

template<class T>
T DoublyLLL <T> :: SearchMin()
{
    T min = 0;
    min = first -> data;
    
    while(first != NULL)
    {
        if (min > first -> data)
        {
            min = first -> data;
        }
    
        first = first -> next;
    }
    return min;
}

template<class T>
T DoublyLLL <T> :: DisplaySum()
{
    T iSum = 0;

    while (first != NULL)
    {
        iSum = iSum + first -> data;
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
    return iSum;
}

template<class T>
void DoublyLLL <T> :: DisplayPerfect()
{
    T iValue = 0;
    T iCnt = 0, iSum = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= (iValue/2); iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == iValue)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

template<class T>
void DoublyLLL <T> :: DisplayPrime()
{
    T iValue = 0;
    T iCnt = 0, iCounter = 0;

    while(first != NULL)
    {
        iValue = first -> data;
        iCounter = 0;
        
        for(iCnt = 2; iCnt <= iValue; iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iCounter++;
            }
            if(iCounter > 1)
            {
                break;
            }
        }
        if(iCounter == 1)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }
}

template<class T>
void DoublyLLL <T> :: DisplayEven()
{
    while(first != NULL)
    {
        if((first -> data) % 2 == 0)
        {
           printf("%d\t",first -> data);
        }
        first = first -> next;
    }
}

template<class T>
T DoublyCL <T> :: SearchFirstOcc(T no)
{
    
    T iCnt = 0;
    do{
        if((first -> data) != no)
        {
            iCnt ++;
            first = first -> next;
        }  
        else
        {
            break; 
        }
    }while(first != last -> next);
    return iCnt + 1;
}

template<class T>
T DoublyCL <T> :: SearchLastOcc(T iNo)
{ 
    T iCnt = 0;
    struct Dnode<T> * temp = NULL;
    temp = last;
    
    do{
        if(temp -> data != iNo)
        {   
            iCnt ++;
            temp = temp -> prev;
        }
    }while(temp -> prev != last);
    return iCnt + 1;
}

template<class T>
T DoublyCL <T> :: SearchMax()
{
    T max = 0;
    max = first -> data;
    do
    {   
        if (max < first -> data)
        {
            max = first -> data;
        }
    
        first = first -> next;
    }while(first != last -> next);
    
    return max;
}

template<class T>
T DoublyCL <T> :: SearchMin()
{
    T min = 0;
    min = first -> data;
    
    do
    {
        if (min > first -> data)
        {
            min = first -> data;
        }
    
        first = first -> next;
    }while(last -> next != first);

    return min;
}

template<class T>
T DoublyCL <T> :: DisplaySum()
{
    T iSum = 0;

    do
    {
        iSum = iSum + first -> data;
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }while (first != last -> next);

    return iSum;
}

template<class T>
void DoublyCL <T> :: DisplayPerfect()
{
    T iValue = 0;
    T iCnt = 0, iSum = 0;

    do
    {
        iValue = first -> data;
        iSum = 0;

        for(iCnt = 1; iCnt <= (iValue/2); iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == iValue)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }while (first != last -> next);
}

template<class T>
void DoublyCL <T> :: DisplayPrime()
{
    T iValue = 0;
    T iCnt = 0, iCounter = 0;

    do
    {
        iValue = first -> data;
        iCounter = 0;
        
        for(iCnt = 2; iCnt <= iValue; iCnt++)
        {
            if(iValue % iCnt == 0)
            {
                iCounter++;
            }
            if(iCounter > 1)
            {
                break;
            }
        }
        if(iCounter == 1)
        {
           printf("%d\t",iValue);
        }

        first = first -> next;
    }while (first != last -> next);
}

template<class T>
void DoublyCL <T> :: DisplayEven()
{
    do
    {
        if((first -> data) % 2 == 0)
        {
           printf("%d\t",first -> data);
        }
        first = first -> next;
    }while (first != last -> next);
}


int main()
{


    return EXIT_SUCCESS;
}
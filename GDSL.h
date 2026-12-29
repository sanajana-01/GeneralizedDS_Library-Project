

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

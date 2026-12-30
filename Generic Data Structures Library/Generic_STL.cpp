/*
 * =============================================================================
 * Project     : Generic Data Structures Library
 * File        : Generic_STL.cpp
 * Language    : C++
 *
 * Description :  Implements six generic data structures using C++ templates, supporting 
 *  reusable operations across different data types.
 *
 * Data Structures :
 *   - Singly Linear Linked List (SinglyLL)
 *   - Singly Circular Linked List (SinglyCL)
 *   - Doubly Linear Linked List (DoublyLL)
 *   - Doubly Circular Linked List (DoublyCL)
 *   - Stack (LIFO)
 *   - Queue (FIFO)
 *
 * Tested Data Types : int, float, char
 *
 * Concepts : Templates, OOP, Pointers, Dynamic Memory Allocation
 * =============================================================================
 */
 
#include<iostream>
using namespace std;

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//SinglyLL, SinglyCL, Stack, Queue
#pragma pack(1)
template <class T>
struct Snode
{
    T data;
    struct Snode <T> *next;
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//DoublyLL, DoublyCL
#pragma pack(1)
template <class T>
struct Dnode
{
    T data;
    struct Dnode <T>  * next;
    struct Dnode <T>  * prev;
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Methods of SinglyLL
#pragma pack(1)             
template <class T>
class SinglyLL
{
    private :
        struct Snode <T> * first;
        int iCount;

     public :
        SinglyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};

template <class T>
SinglyLL<T> :: SinglyLL ()      
{
    //cout<<"Object of SinglyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T iNo)
{
    struct Snode <T> * newn = NULL;
    
    newn = new struct Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;            
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T> :: InsertLast(T iNo)
{
    struct Snode <T> * newn = NULL;
    struct Snode <T> * temp = NULL;
    
    newn = new struct Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;            
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode <T> * newn = NULL;
    struct Snode <T> * temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position\n";
        return;
    }
    
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;
        newn = new struct Snode <T>;

        newn->data = iNo;
        newn->next = NULL;

        for(i =1; i<iPos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }

}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{ 
    struct Snode <T> * temp = NULL;

    if(first == NULL)                       //LL is empty
    {
        return;
    }
    else if(first->next == NULL)            //LL has one struct Snode <T>
    {
        delete first;
        first = NULL;
    }
    else                                    //LL contains more than 1 struct Snode <T>
    {
        temp = first;
        first= first->next;
        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    struct Snode <T> * temp = NULL;

    if(first == NULL)                       //LL is empty
    {
        return;
    }
    else if(first->next == NULL)            //LL has one struct Snode <T>
    {
        delete first;
        first = NULL;
    }
    else                                    //LL contains more than 1 struct Snode <T>
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;

        temp-> next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    struct Snode <T> * temp = NULL;
    struct Snode <T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position\n";
        return;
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
        
        for(i =1; i<iPos-1; i++)
        {
            temp = temp->next;
        }
        
        target = temp->next;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLL<T> :: Display()
{
    struct Snode <T> * temp = NULL;
    temp = first;
    
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Methods of SinglyCLL
#pragma pack(1)
template <class T>
class SinglyCLL
{
    private : 
        struct Snode <T> * first;
        struct Snode <T> * last;
        int iCount;

    public :
        SinglyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};

template <class T>
SinglyCLL<T> :: SinglyCLL()
{
    //cout<<"Object of SinglyCLL created successfully\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
int SinglyCLL<T> :: Count()
{
    return iCount;
}

template <class T>
void SinglyCLL<T> :: InsertFirst(T iNo)
{
    struct Snode <T> * newn = NULL;
    newn = new struct Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first==NULL) &&(last==NULL))
    {
        first = newn;
        last = newn;            
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
    last->next=first;
}

template <class T>
void SinglyCLL<T> :: InsertLast(T iNo)
{
    struct Snode <T> * newn = NULL;
    newn = new struct Snode <T>;

    newn->data = iNo;
    newn->next = NULL;

    if((first==NULL) &&(last==NULL))
    {
        first = newn;
        last = newn;            
    }
    else
    {
        last->next = newn;
        last = newn;
    }
    iCount++;
    last->next=first;
}

template <class T>
void SinglyCLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        printf("Invalid position");
        return;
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
        newn = new struct Snode <T>;
        
        newn->data = iNo;
        newn->next = NULL;

        temp = first;
        for( i = 1; i< iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
        iCount++;
    }
}

template <class T>
void SinglyCLL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))                     //LL is empty
    {
        return;
    }
    else if(first == last)                                    //LL contains one Snode
    {
        delete first;
        first = NULL;
        last= NULL;
    }
    else
    {
        first = first->next;
        delete last->next;                                   //IMP - Another to delete without temp 

        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCLL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;
    if((first == NULL) && (last == NULL))                     //LL is empty
    {
        return;
    }
    else if(first == last)                                    //LL contains one Snode
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete last;                                          // delete temp->next
        last = temp;
        last-> next = first;
    }
    iCount--;
}

template <class T>
void SinglyCLL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> * temp  = NULL;
    struct Snode<T> * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        printf("Invalid position");
        return;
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
        for( i = 1; i< iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;
        iCount--;
        
    }
}

template <class T>
void SinglyCLL<T> :: Display()
{
    struct Snode <T> * temp = NULL;

    if(first == NULL && last == NULL)                       
    {
        return;
    }
    temp = first;
    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp ->next;
    } while (temp != last->next);

    cout<<"\n";
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Methods of DoublyLL
#pragma pack(1)  
template <class T>        
class DoublyLL
{
    private:
        struct Dnode <T>  * first;
        int iCount;

     public :
        DoublyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
    
};

template <class T>
DoublyLL<T> :: DoublyLL()      
{
    //cout<<"Object of DoublyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

template <class T>
void DoublyLL<T> :: InsertFirst(T iNo)
{
    struct Dnode <T> * newn = NULL;

    newn = new struct Dnode <T> ;

    newn->prev = NULL;
    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;            
    }
    else
    {
        first->prev = newn;
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertLast(T iNo)
{
    struct Dnode <T>  * newn = NULL;
    struct Dnode <T>  * temp = NULL;

    newn = new struct Dnode <T> ;

    newn->data = iNo;
    newn->prev = NULL;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;            
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        
        temp->next =newn;
        newn = temp->prev;
    }
    iCount++;
}

template <class T>
void DoublyLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode <T>  * newn = NULL;
    struct Dnode <T>  * temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid posotion\n";
        return;
    }
    
    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;
        newn = new struct Dnode <T> ;

        newn->data = iNo;
        newn->prev = NULL;
        newn->next = NULL;

        for(i =1; i<iPos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->prev = newn;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    struct Dnode <T>  * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;
        first= first->next;
        first->prev = NULL;
        delete temp;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode <T>  * temp = NULL;

    if(first == NULL)                       //LL is empty
    {
        return;
    }
    else if(first->next == NULL)            //LL has one struct Dnode <T>  *
    {
        delete first;
        first = NULL;
    }
    else                                    //LL contains more than 1 struct Dnode <T>  *
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;

        temp-> next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode <T>  * temp = NULL;
    struct Dnode <T>  * target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid posotion\n";
        return;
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
        
        for(i =1; i<iPos-1; i++)
        {
            temp = temp->next;
        }
        
        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLL<T> :: Display()
{ 
    struct Dnode <T>  * temp = NULL;
    temp = first;

    cout<<"NULL <=>";
    while(temp !=NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }
    cout<<" NULL\n";
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Methods of DoublyCLL
#pragma pack(1)
template<class T>
class DoublyCLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public :
        DoublyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();    
};

template<class T>
DoublyCLL<T> :: DoublyCLL()
{
    //cout << "Object of DoublyCLL created successfully\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

template<class T>
int DoublyCLL<T> :: Count()
{
    return iCount;
}

template<class T>
void DoublyCLL<T> :: InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T> ;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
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

    last->next = first;
    first->prev = last;

    iCount++;
}

template<class T>
void DoublyCLL<T> :: InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T> ;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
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

    last->next = first;
    first->prev = last;

    iCount++;
}

template<class T>
void DoublyCLL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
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
        first = first->next;
        delete first->prev;

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template<class T>
void DoublyCLL<T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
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
        last = last->prev;
        delete last->next;

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template<class T>
void DoublyCLL<T> :: Display()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    struct Dnode<T> * temp = first;

    do
    {
        cout << " | " << temp->data << " | <=> ";
        temp = temp->next;

    } while(temp != last->next);

    cout << "\n";
}

template<class T>
void DoublyCLL<T> :: InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> * newn = NULL;
    struct Dnode<T> * temp = NULL;

    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid position !!\n";
        return;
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
        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template<class T>
void DoublyCLL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;

    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid position !!\n";
        return;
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        delete target;

        iCount--;
    }
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Methods of Stack

template <class T>
class Stack
{
    public:
        struct Snode<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template <class T>
Stack<T>:: Stack()
{
    //cout<<"Stack object gets created succesfully\n";    
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    T iRet;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;

        delete temp;
        iCount--;
        return iRet;
    }
}

template <class T>
void Stack<T>:: Display()
{
    struct Snode<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//Class & Method of Queue
template <class T>
class Queue
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

template <class T>
Queue<T> :: Queue()
{
    //cout<<"Object of queue created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: enqueue(T iNo)         
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;       
    }
     iCount++;
}

template <class T>
T Queue<T> :: dequeue()                 
{
    T iRet = 0;
    struct Snode<T> * temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;
        temp = first;
        first = first->next;

        delete temp;
        iCount--;        
        return iRet;
    }
}

template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> * temp = NULL;
    temp = first;

    cout<<"Elements of queue are : \n";

    while(temp != NULL)
    {
        cout<<temp->data<<"  - ";
        temp = temp->next;
    }
    cout<<"\n";
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    SinglyLL <int> iobj1;
    SinglyCLL <int> iobj2;
    DoublyLL <int> iobj3;
    DoublyCLL <int> iobj4;
    Stack <int> iobj5;                 
    Queue <int> iobj6;
    int iRet = 0;
	
	cout<<"-----------------INTEGER TESTING--------------------"<<endl;    
    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Singly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    iobj1.InsertFirst(51);
    iobj1.InsertFirst(21);
    iobj1.InsertFirst(11);
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    iobj1.InsertLast(101);
    iobj1.InsertLast(111);
    iobj1.InsertLast(121);
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    iobj1.InsertAtPos(105,5);
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    iobj1.DeleteFirst();
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    iobj1.DeleteLast();
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    iobj1.DeleteAtPos(5);
    iobj1.Display();
    iRet = iobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;
       
    cout<<"************************************************************"<<endl;
    cout<<"Printing the details of Singly Circular Linear Linklist\n";
    cout<<"************************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    iobj2.InsertFirst(51);
    iobj2.InsertFirst(21);
    iobj2.InsertFirst(11);
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    iobj2.InsertLast(101);
    iobj2.InsertLast(111);
    iobj2.InsertLast(121);
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    iobj2.InsertAtPos(105,5);
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first nodes in linklist\n";
    iobj2.DeleteFirst();
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    iobj2.DeleteLast();
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    iobj2.DeleteAtPos(5);
    iobj2.Display();
    iRet = iobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Doubly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    iobj3.InsertFirst(51);
    iobj3.InsertFirst(21);
    iobj3.InsertFirst(11);
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    iobj3.InsertLast(101);
    iobj3.InsertLast(111);
    iobj3.InsertLast(121);
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    iobj3.InsertAtPos(105,5);
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    iobj3.DeleteFirst();
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    iobj3.DeleteLast();
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    iobj3.DeleteAtPos(5);
    iobj3.Display();
    iRet = iobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***********************************************************"<<endl;
    cout<<"Printing the details of Doubly Circular Linear Linklist\n";
    cout<<"***********************************************************"<<endl;
    cout<<"1) Inserted first node in linklist\n";
    iobj4.InsertFirst(51);
    iobj4.InsertFirst(21);
    iobj4.InsertFirst(11);
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    iobj4.InsertLast(101);
    iobj4.InsertLast(111);
    iobj4.InsertLast(121);
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    iobj4.InsertAtPos(105,5);
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    iobj4.DeleteFirst();
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    iobj4.DeleteLast();
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    iobj4.DeleteAtPos(5);
    iobj4.Display();
    iRet = iobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Stack \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements into Stack \n";    
    iobj5.push(11);
    iobj5.push(21);
    iobj5.push(51);
    iobj5.push(101);
    iobj5.Display();
    cout<<"Number of elements : "<<iobj5.Count()<<endl;
    cout<<endl;

    cout<<"2) Removing elements from Stack \n";    
    cout<<"Removed elements : "<<iobj5.pop()<<"\n";
    iobj5.Display();
    cout<<"Number of elements : "<<iobj5.Count()<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Queue \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements into Queue \n"; 
    iobj6.enqueue(11);
    iobj6.enqueue(21);
    iobj6.enqueue(51);
    iobj6.enqueue(101);
    iobj6.enqueue(111);
    iobj6.enqueue(121);
    iobj6.Display();
    iRet = iobj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";
    cout<<endl;

    cout<<"2) Removing elements from Queue \n"; 
    iRet = iobj6.dequeue();
    cout<<"Removed element is : "<<iRet<<"\n";
    iobj6.Display();
    iRet = iobj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";
    cout<<endl;

    SinglyLL <float> fobj1;
    SinglyCLL <float> fobj2;
    DoublyLL <float> fobj3;
    DoublyCLL <float> fobj4;
    Stack <float> fobj5;                 
    Queue <float> fobj6;
  
	cout<<"-----------------FLOAT TESTING--------------------"<<endl;
    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Singly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    fobj1.InsertFirst(51.55);
    fobj1.InsertFirst(21.55);
    fobj1.InsertFirst(11.55);
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    fobj1.InsertLast(101.55);
    fobj1.InsertLast(111.55);
    fobj1.InsertLast(121.55);
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    fobj1.InsertAtPos(105.55,5);
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    fobj1.DeleteFirst();
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    fobj1.DeleteLast();
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    fobj1.DeleteAtPos(5);
    fobj1.Display();
    iRet = fobj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;
       
    cout<<"************************************************************"<<endl;
    cout<<"Printing the details of Singly Circular Linear Linklist\n";
    cout<<"************************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    fobj2.InsertFirst(51.55);
    fobj2.InsertFirst(21.55);
    fobj2.InsertFirst(11.55);
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    fobj2.InsertLast(101.55);
    fobj2.InsertLast(111.55);
    fobj2.InsertLast(121.55);
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    fobj2.InsertAtPos(105.55,5);
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first nodes in linklist\n";
    fobj2.DeleteFirst();
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    fobj2.DeleteLast();
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    fobj2.DeleteAtPos(5);
    fobj2.Display();
    iRet = fobj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Doubly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    fobj3.InsertFirst(51.55);
    fobj3.InsertFirst(21.55);
    fobj3.InsertFirst(11.55);
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    fobj3.InsertLast(101.55);
    fobj3.InsertLast(111.55);
    fobj3.InsertLast(121.55);
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    fobj3.InsertAtPos(105.55,5);
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    fobj3.DeleteFirst();
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    fobj3.DeleteLast();
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    fobj3.DeleteAtPos(5);
    fobj3.Display();
    iRet = fobj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***********************************************************"<<endl;
    cout<<"Printing the details of Doubly Circular Linear Linklist\n";
    cout<<"***********************************************************"<<endl;
    cout<<"1) Inserted first node in linklist\n";
    fobj4.InsertFirst(51.55);
    fobj4.InsertFirst(21.55);
    fobj4.InsertFirst(11.55);
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    fobj4.InsertLast(101.55);
    fobj4.InsertLast(111.55);
    fobj4.InsertLast(121.55);
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    fobj4.InsertAtPos(105.55,5);
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    fobj4.DeleteFirst();
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    fobj4.DeleteLast();
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    fobj4.DeleteAtPos(5);
    fobj4.Display();
    iRet = fobj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Stack \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements into Stack \n";    
    fobj5.push(11.55);
    fobj5.push(21.55);
    fobj5.push(51.55);
    fobj5.push(101.55);
    fobj5.Display();
    cout<<"Number of elements : "<<fobj5.Count()<<endl;
    cout<<endl;

    cout<<"2) Removing elements from Stack \n";    
    cout<<"Removed elements : "<<fobj5.pop()<<"\n";
    fobj5.Display();
    cout<<"Number of elements : "<<fobj5.Count()<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Queue \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements into Queue \n"; 
    fobj6.enqueue(11.55);
    fobj6.enqueue(21.55);
    fobj6.enqueue(51.55);
    fobj6.enqueue(101.55);
    fobj6.enqueue(111.55);
    fobj6.enqueue(121.55);
    fobj6.Display();
    iRet = fobj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";
    cout<<endl;

    cout<<"2) Removing elements from Queue \n"; 
    iRet = fobj6.dequeue();
    cout<<"Removed element is : "<<iRet<<"\n";
    fobj6.Display();
    iRet = fobj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";
    cout<<endl;

    SinglyLL <char> obj1;
    SinglyCLL <char> obj2;
    DoublyLL <char> obj3;
    DoublyCLL <char> obj4;
    Stack <char> obj5;                 
    Queue <char> obj6;
	
	cout<<"-----------------CHARACTER TESTING--------------------"<<endl;    
    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Singly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    obj1.InsertFirst('C');
    obj1.InsertFirst('B');
    obj1.InsertFirst('A');
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    obj1.InsertLast('X');
    obj1.InsertLast('Y');
    obj1.InsertLast('Z');
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    obj1.InsertAtPos('P',5);
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    obj1.DeleteFirst();
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    obj1.DeleteLast();
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    obj1.DeleteAtPos(5);
    obj1.Display();
    iRet = obj1.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;
       
    cout<<"************************************************************"<<endl;
    cout<<"Printing the details of Singly Circular Linear Linklist\n";
    cout<<"************************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    obj2.InsertFirst('C');
    obj2.InsertFirst('B');
    obj2.InsertFirst('A');
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Insert last node in linklist\n";
    obj2.InsertLast('X');
    obj2.InsertLast('Y');
    obj2.InsertLast('Z');
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    obj2.InsertAtPos('P',5);
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first nodes in linklist\n";
    obj2.DeleteFirst();
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    obj2.DeleteLast();
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    obj2.DeleteAtPos(5);
    obj2.Display();
    iRet = obj2.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Doubly Linear Linklist\n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Insert first node in linklist\n";
    obj3.InsertFirst('C');
    obj3.InsertFirst('B');
    obj3.InsertFirst('A');
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    obj3.InsertLast('X');
    obj3.InsertLast('Y');
    obj3.InsertLast('Z');
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    obj3.InsertAtPos('P',5);
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    obj3.DeleteFirst();
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    obj3.DeleteLast();
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    obj3.DeleteAtPos(5);
    obj3.Display();
    iRet = obj3.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***********************************************************"<<endl;
    cout<<"Printing the details of Doubly Circular Linear Linklist\n";
    cout<<"***********************************************************"<<endl;
    cout<<"1) Inserted first node in linklist\n";
    obj4.InsertFirst('C');
    obj4.InsertFirst('B');
    obj4.InsertFirst('A');
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"2) Inserted last node in linklist\n";
    obj4.InsertLast('X');
    obj4.InsertLast('Y');
    obj4.InsertLast('Z');
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"3) Insert at specific position in linklist\n";
    obj4.InsertAtPos('P',5);
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"4) Delete first node in linklist\n";
    obj4.DeleteFirst();
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"5) Delete last node in linklist\n";
    obj4.DeleteLast();
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"6) Delete at specific position in linklist\n";
    obj4.DeleteAtPos(5);
    obj4.Display();
    iRet = obj4.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Stack \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements charo Stack \n";    
    obj5.push('A');
    obj5.push('B');
    obj5.push('C');
    obj5.push('D');
    obj5.Display();
    cout<<"Number of elements : "<<obj5.Count()<<endl;
    cout<<endl;

    cout<<"2) Removing elements from Stack \n";    
    cout<<"Removed elements : "<<obj5.pop()<<"\n";
    obj5.Display();
    cout<<"Number of elements : "<<obj5.Count()<<endl;
    cout<<endl;

    cout<<"***************************************************"<<endl;
    cout<<"Printing the details of Queue \n";
    cout<<"***************************************************"<<endl;
    cout<<"1) Inserting & Displaying elements charo Queue \n"; 
    obj6.enqueue('A');
    obj6.enqueue('B');
    obj6.enqueue('C');
    obj6.enqueue('X');
    obj6.enqueue('Y');
    obj6.enqueue('Z');
    obj6.Display();
    iRet = obj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";
    cout<<endl;

    cout<<"2) Removing elements from Queue \n"; 
    iRet = obj6.dequeue();
    cout<<"Removed element is : "<<iRet<<"\n";
    obj6.Display();
    iRet = obj6.Count();
    cout<<"Number of elements in the queue : "<<iRet<<"\n";

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
Output :

g++ Generic_STL.cpp -o Myexe.exe

C:\Users\Pradnya\OneDrive\Documents\LB\Project\Generic>Myexe
-----------------INTEGER TESTING--------------------
***************************************************
Printing the details of Singly Linear Linklist
***************************************************
1) Insert first node in linklist
| 11 | -> | 21 | -> | 51 | -> NULL
Number of nodes are : 3

2) Insert last node in linklist
| 11 | -> | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | -> NULL
Number of nodes are : 6

3) Insert at specific position in linklist
| 11 | -> | 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> | 121 | -> NULL
Number of nodes are : 7

4) Delete first node in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> | 121 | -> NULL
Number of nodes are : 6

5) Delete last node in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> NULL
Number of nodes are : 5

6) Delete at specific position in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> NULL
Number of nodes are : 4

************************************************************
Printing the details of Singly Circular Linear Linklist
************************************************************
1) Insert first node in linklist
| 11 | -> | 21 | -> | 51 | -> 
Number of nodes are : 3

2) Insert last node in linklist
| 11 | -> | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | -> 
Number of nodes are : 6

3) Insert at specific position in linklist
| 11 | -> | 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> | 121 | -> 
Number of nodes are : 7

4) Delete first nodes in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> | 121 | -> 
Number of nodes are : 6

5) Delete last node in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> | 111 | -> 
Number of nodes are : 5

6) Delete at specific position in linklist
| 21 | -> | 51 | -> | 101 | -> | 105 | -> 
Number of nodes are : 4

***************************************************
Printing the details of Doubly Linear Linklist
***************************************************
1) Insert first node in linklist
NULL <=>| 11 | <=> | 21 | <=> | 51 | <=>  NULL
Number of nodes are : 3

2) Inserted last node in linklist
NULL <=>| 11 | <=> | 21 | <=> | 51 | <=> | 101 | <=> | 111 | <=> | 121 | <=>  NULL
Number of nodes are : 6

3) Insert at specific position in linklist
NULL <=>| 11 | <=> | 21 | <=> | 51 | <=> | 101 | <=> | 105 | <=> | 111 | <=> | 121 | <=>  NULL
Number of nodes are : 7

4) Delete first node in linklist
NULL <=>| 21 | <=> | 51 | <=> | 101 | <=> | 105 | <=> | 111 | <=> | 121 | <=>  NULL
Number of nodes are : 6

5) Delete last node in linklist
NULL <=>| 21 | <=> | 51 | <=> | 101 | <=> | 105 | <=> | 111 | <=>  NULL
Number of nodes are : 5

6) Delete at specific position in linklist
NULL <=>| 21 | <=> | 51 | <=> | 101 | <=> | 105 | <=>  NULL
Number of nodes are : 4

***********************************************************
Printing the details of Doubly Circular Linear Linklist
***********************************************************
1) Inserted first node in linklist
 | 11 | <=>  | 21 | <=>  | 51 | <=> 
Number of nodes are : 3

2) Inserted last node in linklist
 | 11 | <=>  | 21 | <=>  | 51 | <=>  | 101 | <=>  | 111 | <=>  | 121 | <=> 
Number of nodes are : 6

3) Insert at specific position in linklist
 | 11 | <=>  | 21 | <=>  | 51 | <=>  | 101 | <=>  | 105 | <=>  | 111 | <=>  | 121 | <=> 
Number of nodes are : 7

4) Delete first node in linklist
 | 21 | <=>  | 51 | <=>  | 101 | <=>  | 105 | <=>  | 111 | <=>  | 121 | <=> 
Number of nodes are : 6

5) Delete last node in linklist
 | 21 | <=>  | 51 | <=>  | 101 | <=>  | 105 | <=>  | 111 | <=> 
Number of nodes are : 5

6) Delete at specific position in linklist
 | 21 | <=>  | 51 | <=>  | 101 | <=>  | 105 | <=> 
Number of nodes are : 4

***************************************************
Printing the details of Stack 
***************************************************
1) Inserting & Displaying elements into Stack 
101
51
21
11

Number of elements : 4

2) Removing elements from Stack 
Removed elements : 101
51
21
11

Number of elements : 3

***************************************************
Printing the details of Queue 
***************************************************
1) Inserting & Displaying elements into Queue 
Elements of queue are : 
11  - 21  - 51  - 101  - 111  - 121  - 
Number of elements in the queue : 6

2) Removing elements from Queue 
Removed element is : 11
Elements of queue are : 
21  - 51  - 101  - 111  - 121  - 
Number of elements in the queue : 5

-----------------FLOAT TESTING--------------------
***************************************************
Printing the details of Singly Linear Linklist
***************************************************
1) Insert first node in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> NULL
Number of nodes are : 3

2) Insert last node in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> | 101.55 | -> | 111.55 | -> | 121.55 | -> NULL
Number of nodes are : 6

3) Insert at specific position in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> | 121.55 | -> NULL
Number of nodes are : 7

4) Delete first node in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> | 121.55 | -> NULL
Number of nodes are : 6

5) Delete last node in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> NULL
Number of nodes are : 5

6) Delete at specific position in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> NULL
Number of nodes are : 4

************************************************************
Printing the details of Singly Circular Linear Linklist
************************************************************
1) Insert first node in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> 
Number of nodes are : 3

2) Insert last node in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> | 101.55 | -> | 111.55 | -> | 121.55 | -> 
Number of nodes are : 6

3) Insert at specific position in linklist
| 11.55 | -> | 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> | 121.55 | -> 
Number of nodes are : 7

4) Delete first nodes in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> | 121.55 | -> 
Number of nodes are : 6

5) Delete last node in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> | 111.55 | -> 
Number of nodes are : 5

6) Delete at specific position in linklist
| 21.55 | -> | 51.55 | -> | 101.55 | -> | 105.55 | -> 
Number of nodes are : 4

***************************************************
Printing the details of Doubly Linear Linklist
***************************************************
1) Insert first node in linklist
NULL <=>| 11.55 | <=> | 21.55 | <=> | 51.55 | <=>  NULL
Number of nodes are : 3

2) Inserted last node in linklist
NULL <=>| 11.55 | <=> | 21.55 | <=> | 51.55 | <=> | 101.55 | <=> | 111.55 | <=> | 121.55 | <=>  NULL
Number of nodes are : 6

3) Insert at specific position in linklist
NULL <=>| 11.55 | <=> | 21.55 | <=> | 51.55 | <=> | 101.55 | <=> | 105.55 | <=> | 111.55 | <=> | 121.55 | <=>  NULL
Number of nodes are : 7

4) Delete first node in linklist
NULL <=>| 21.55 | <=> | 51.55 | <=> | 101.55 | <=> | 105.55 | <=> | 111.55 | <=> | 121.55 | <=>  NULL
Number of nodes are : 6

5) Delete last node in linklist
NULL <=>| 21.55 | <=> | 51.55 | <=> | 101.55 | <=> | 105.55 | <=> | 111.55 | <=>  NULL
Number of nodes are : 5

6) Delete at specific position in linklist
NULL <=>| 21.55 | <=> | 51.55 | <=> | 101.55 | <=> | 105.55 | <=>  NULL
Number of nodes are : 4

***********************************************************
Printing the details of Doubly Circular Linear Linklist
***********************************************************
1) Inserted first node in linklist
 | 11.55 | <=>  | 21.55 | <=>  | 51.55 | <=> 
Number of nodes are : 3

2) Inserted last node in linklist
 | 11.55 | <=>  | 21.55 | <=>  | 51.55 | <=>  | 101.55 | <=>  | 111.55 | <=>  | 121.55 | <=> 
Number of nodes are : 6

3) Insert at specific position in linklist
 | 11.55 | <=>  | 21.55 | <=>  | 51.55 | <=>  | 101.55 | <=>  | 105.55 | <=>  | 111.55 | <=>  | 121.55 | <=> 
Number of nodes are : 7

4) Delete first node in linklist
 | 21.55 | <=>  | 51.55 | <=>  | 101.55 | <=>  | 105.55 | <=>  | 111.55 | <=>  | 121.55 | <=> 
Number of nodes are : 6

5) Delete last node in linklist
 | 21.55 | <=>  | 51.55 | <=>  | 101.55 | <=>  | 105.55 | <=>  | 111.55 | <=> 
Number of nodes are : 5

6) Delete at specific position in linklist
 | 21.55 | <=>  | 51.55 | <=>  | 101.55 | <=>  | 105.55 | <=> 
Number of nodes are : 4

***************************************************
Printing the details of Stack 
***************************************************
1) Inserting & Displaying elements into Stack 
101.55
51.55
21.55
11.55

Number of elements : 4

2) Removing elements from Stack 
Removed elements : 101.55
51.55
21.55
11.55

Number of elements : 3

***************************************************
Printing the details of Queue 
***************************************************
1) Inserting & Displaying elements into Queue 
Elements of queue are : 
11.55  - 21.55  - 51.55  - 101.55  - 111.55  - 121.55  - 
Number of elements in the queue : 6

2) Removing elements from Queue 
Removed element is : 11
Elements of queue are : 
21.55  - 51.55  - 101.55  - 111.55  - 121.55  - 
Number of elements in the queue : 5

-----------------CHARACTER TESTING--------------------
***************************************************
Printing the details of Singly Linear Linklist
***************************************************
1) Insert first node in linklist
| A | -> | B | -> | C | -> NULL
Number of nodes are : 3

2) Insert last node in linklist
| A | -> | B | -> | C | -> | X | -> | Y | -> | Z | -> NULL
Number of nodes are : 6

3) Insert at specific position in linklist
| A | -> | B | -> | C | -> | X | -> | P | -> | Y | -> | Z | -> NULL
Number of nodes are : 7

4) Delete first node in linklist
| B | -> | C | -> | X | -> | P | -> | Y | -> | Z | -> NULL
Number of nodes are : 6

5) Delete last node in linklist
| B | -> | C | -> | X | -> | P | -> | Y | -> NULL
Number of nodes are : 5

6) Delete at specific position in linklist
| B | -> | C | -> | X | -> | P | -> NULL
Number of nodes are : 4

************************************************************
Printing the details of Singly Circular Linear Linklist
************************************************************
1) Insert first node in linklist
| A | -> | B | -> | C | -> 
Number of nodes are : 3

2) Insert last node in linklist
| A | -> | B | -> | C | -> | X | -> | Y | -> | Z | -> 
Number of nodes are : 6

3) Insert at specific position in linklist
| A | -> | B | -> | C | -> | X | -> | P | -> | Y | -> | Z | -> 
Number of nodes are : 7

4) Delete first nodes in linklist
| B | -> | C | -> | X | -> | P | -> | Y | -> | Z | -> 
Number of nodes are : 6

5) Delete last node in linklist
| B | -> | C | -> | X | -> | P | -> | Y | -> 
Number of nodes are : 5

6) Delete at specific position in linklist
| B | -> | C | -> | X | -> | P | -> 
Number of nodes are : 4

***************************************************
Printing the details of Doubly Linear Linklist
***************************************************
1) Insert first node in linklist
NULL <=>| A | <=> | B | <=> | C | <=>  NULL
Number of nodes are : 3

2) Inserted last node in linklist
NULL <=>| A | <=> | B | <=> | C | <=> | X | <=> | Y | <=> | Z | <=>  NULL
Number of nodes are : 6

3) Insert at specific position in linklist
NULL <=>| A | <=> | B | <=> | C | <=> | X | <=> | P | <=> | Y | <=> | Z | <=>  NULL
Number of nodes are : 7

4) Delete first node in linklist
NULL <=>| B | <=> | C | <=> | X | <=> | P | <=> | Y | <=> | Z | <=>  NULL
Number of nodes are : 6

5) Delete last node in linklist
NULL <=>| B | <=> | C | <=> | X | <=> | P | <=> | Y | <=>  NULL
Number of nodes are : 5

6) Delete at specific position in linklist
NULL <=>| B | <=> | C | <=> | X | <=> | P | <=>  NULL
Number of nodes are : 4

***********************************************************
Printing the details of Doubly Circular Linear Linklist
***********************************************************
1) Inserted first node in linklist
 | A | <=>  | B | <=>  | C | <=> 
Number of nodes are : 3

2) Inserted last node in linklist
 | A | <=>  | B | <=>  | C | <=>  | X | <=>  | Y | <=>  | Z | <=> 
Number of nodes are : 6

3) Insert at specific position in linklist
 | A | <=>  | B | <=>  | C | <=>  | X | <=>  | P | <=>  | Y | <=>  | Z | <=> 
Number of nodes are : 7

4) Delete first node in linklist
 | B | <=>  | C | <=>  | X | <=>  | P | <=>  | Y | <=>  | Z | <=> 
Number of nodes are : 6

5) Delete last node in linklist
 | B | <=>  | C | <=>  | X | <=>  | P | <=>  | Y | <=> 
Number of nodes are : 5

6) Delete at specific position in linklist
 | B | <=>  | C | <=>  | X | <=>  | P | <=> 
Number of nodes are : 4

***************************************************
Printing the details of Stack 
***************************************************
1) Inserting & Displaying elements charo Stack 
D
C
B
A

Number of elements : 4

2) Removing elements from Stack 
Removed elements : D
C
B
A

Number of elements : 3

***************************************************
Printing the details of Queue 
***************************************************
1) Inserting & Displaying elements charo Queue 
Elements of queue are : 
A  - B  - C  - X  - Y  - Z  - 
Number of elements in the queue : 6

2) Removing elements from Queue 
Removed element is : 65
Elements of queue are : 
B  - C  - X  - Y  - Z  - 
Number of elements in the queue : 5

*/

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

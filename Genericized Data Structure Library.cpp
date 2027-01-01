#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
};

template <class T>
struct Dnode
{
    T data ;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
    
};

//SLLL
template <class T>
class SignlyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        SignlyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};

template <class T>
SignlyLLL<T>::SignlyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void SignlyLLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}

template <class T>
void SignlyLLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
}

template <class T>
void SignlyLLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}

template <class T>
void SignlyLLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}
template <class T>
void SignlyLLL<T>::Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = this->first;

    while(temp != NULL)
    {
        cout<<"| "<< temp->data << " | -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template <class T>
int SignlyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void SignlyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    int i = 0;

    if(pos < 1 || pos > this->iCount + 1)
    {
        cout<< "Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}
template <class T>
void SignlyLLL<T>::DeleteAtPos(int pos)
{
    int i = 0;

    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;

    if(this->first == NULL)
    {
        return;
    }
    
    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        
        temp->next = temp->next->next;
        delete target;

        this->iCount--;
    }
}

//SCLL
 template <class T>
 class SinglyCLL
 {
    private :
    struct Snode<T> *first ;
    struct Snode<T> *last;
    int iCount;

 public:
     SinglyCLL();

    void InsertFirst(T no);
    void InsertLast(T no);
    void InsertAtPos(T no,int pos);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int pos);

    void Display();
    int Count();
 };

 template <class T>
    SinglyCLL<T>::SinglyCLL()
    {
        cout<<"Inside constructor of SinglyCLL\n" ;
        this->first =NULL;
         this->last =NULL;
         this->iCount =0;
    }
    template <class T>
    void SinglyCLL<T>::InsertFirst(T iNo)
    {
        struct Snode<T> *newn = NULL;

        newn = new struct  Snode<T>;

        newn ->data =iNo;
        newn->next=NULL;

        if((this->first ==NULL)&&(this->last ==NULL)) // LL is empty
        {
            this->first =newn;
            this->last = newn;
        }
        else                       //LL contain atleast one node
        {
            newn ->next =this-> first;
            this->first = newn;
        }

      this->last-> next =this-> first;

        this->iCount++;

    }

    template <class T>
    void SinglyCLL<T>::InsertLast(T iNo)
    {
        struct Snode<T> *newn = NULL;

        newn = new struct Snode<T>;

        newn ->data =iNo;
        newn->next=NULL;

    if((this->first ==NULL)&&(this->last ==NULL)) // LL is empty
    {
        this->first =newn;
        this->last = newn;
    }
    else                       //LL contain atleast one node
    {
      this->last-> next =newn;
      this->last =newn;
    }

    this->last -> next = this->first;

    this->iCount++;

    }

    template <class T>
    void SinglyCLL<T> :: InsertAtPos(T iNo,int iPos)
    {
        struct Snode<T> * newn =NULL;
        struct Snode<T> * temp =NULL;

         int i =0;
     
    if((iPos<1)||(iPos>this->iCount+1))
    {
      cout<<" Invalide position\n";
      return;
    }

    if(iPos ==1)
    {
        this->InsertFirst(iNo);
    }
    else if(iPos == this->iCount+1)
    {
        this->InsertLast(iNo);
    }
    else
    {
      newn =new struct Snode<T>;
      
      newn -> data =iNo;
      newn -> next =NULL;

      temp =this-> first ;

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }

      newn -> next = temp -> next;
       temp -> next =newn;

       this->iCount++;
    }
    }
    template <class T>
    void SinglyCLL<T>::DeleteFirst()
    {
        struct Snode <T> * temp =NULL;
      if ((this->first==NULL) && (this->last ==NULL))  //LL IS EMPTY
        {
            return;
        }
        else if( this->first == this->last)  // LL is contain one node
        {
            delete this->first;
            this->first =NULL;
            this->last =NULL;
        }
        else
        {
            temp = this-> first;
            this-> first = this->first -> next;
            delete temp; // IMP
            this->last -> next = this->first;
        }
        this->iCount--;
    }

    template <class T>
    void SinglyCLL<T>::DeleteLast()
{
         struct Snode<T> *temp= NULL;
  
    if ((this->first==NULL) && (this->last ==NULL))  //LL IS EMPTY
    {
        return;
    }
    else if( this->first == this->last)  // LL is contain one node
    {
        delete this->first;
       this-> first =NULL;
       this-> last =NULL;
    }
    else
    {
        temp =this->first;

        while( temp -> next != this->last)
        {
        temp = temp-> next ;
        }

        delete this->last; 
        this->last = temp;

     this->last -> next =this->first;
    }
     this->iCount--;
}

template <class T>
void SinglyCLL<T> ::DeleteAtPos(int iPos)
{
        
        int i =0;
        int iSize =0;
        struct Snode<T>  * temp =NULL;
        struct Snode<T> * target =NULL;

        

        if((iPos<1)||(iPos> this->iCount))
        {
        cout<<" Invalide position\n";
        return;
        }

        if(iPos ==1)
        {
            this->DeleteFirst();
        }
        else if(iPos == this->iCount)
        {
          DeleteLast();
        }
        else
        {
        temp =this-> first ;

        for(i=1;i<iPos-1;i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = temp-> next -> next;

        delete(target);
        this->iCount--;
        }
        
}

template <class T>
void SinglyCLL<T> :: Display()
{
      struct Snode<T> *temp = this->first;

        if(this->first ==NULL && this->last ==NULL)   // issue solved in display function ch
    {
        return ;
    }
     do
     {
        cout<<"| "<< temp->data<<" | -> ";
        temp = temp->next;
        
     } while (temp != this ->first);
     cout<<("\n");
    }


    template <class T>
    int SinglyCLL<T> ::  Count()
    {
        return this->iCount;

    if(first ==NULL && last ==NULL)   // issue solved in display function ch
    {
        return  0;
    }
     do
     {
        iCount ++;
        first = first -> next;
        
     } while (first != last->next);
       return iCount;
       
}

//DLLL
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
};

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
void DoublyLLL<T>::InsertLast(T no)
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
//DCLL
 template <class T>
    class DoublyCLL
    {
        private :
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

      public:
          DoublyCLL();
        void InsertFirst( T no);
        void InsertLast( T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T no, int pos);
    };

       template <class T>
      DoublyCLL<T> :: DoublyCLL()
      { 
        cout<<"Inside constructor of DoublyLLL\n";
        this->first = NULL;
        this->last = NULL;
        this->iCount =0;
      }

      template <class T>
      void DoublyCLL<T>:: InsertFirst(T iNo)
      {
        struct Dnode<T> * newn = NULL;
        newn =new struct Dnode<T>;

        newn -> data =iNo;
        newn->next = NULL;
        newn -> prev = NULL;

      if((first==NULL) && (last ==NULL)) /// LL  is empty
      {
        first = newn;
        last = newn;

      }
      else   // one LL
      {
        newn -> next = first;
        (first) -> prev = newn ;
        first = newn;

      }
          (last) -> next = first;
          (first) -> prev = last;

          iCount++;

      }

      template <class T>
      void DoublyCLL<T>:: InsertLast(T iNo)
      {
        struct Dnode<T> * newn = NULL;
        newn = new  struct Dnode<T>;

      newn -> data =iNo;
      newn->next = NULL;
      newn -> prev = NULL;

      if((first==NULL) && (last==NULL)) /// LL  is empty
      {
        first = newn;
        last = newn;

      }
      else   // one LL
      {
        last -> next = newn ;
        newn -> prev = last ;
        last = newn ;
      }
          last -> next = first;
          first -> prev = last;

          iCount++;
      }

      template <class T>
      void DoublyCLL<T> :: InsertAtPos(T iNo,int iPos)
      {
        struct Dnode<T> *temp = NULL;
        struct Dnode<T> * newn  =NULL;
        int i=0;

    if((iPos<1)||(iPos>iCount +1))
    {
      printf("Invalid Position \n");
        return ;
    }

    if(iPos ==1)
    {
      InsertFirst(iNo);
    }
    else if(iPos ==iCount+1)
    {
      InsertLast(iNo);
    }
    else
    {
      newn  = new struct Dnode<T>;

      newn -> data =iNo;
      newn -> next =NULL;
      newn -> prev =NULL;

      temp =  first;  // hold addres  first

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }

        newn -> next =temp -> next ;
        temp -> next -> prev =newn;
        temp -> next = newn ;
        newn -> prev = temp;

        iCount++;
      }
      }

      template <class T>
      void DoublyCLL<T> :: DeleteFirst()
      {
        if((first ==NULL) && (last ==NULL))
      {
        return ;
      }
      else if(first == last)
      {
        delete first;
        first =NULL;
        last = NULL;
      }
      else
      {
        first  = first -> next;
        delete  first -> prev;

      last -> next= first;
      first -> prev = last;
    }

          iCount--;
    }

      template <class T>
      void  DoublyCLL <T> :: DeleteLast()
      {
        struct Dnode<T> * temp =NULL;
        if((first ==NULL) && (last ==NULL))
      {
        return ;
      }
        else if(first == last)
      {
        delete(first);
        first =NULL;
        last = NULL;
      }
      else
      {
        temp = last;
        last  =last -> prev;  
        delete temp;

        last -> next = first;
        first -> prev = last;
      }
      iCount --;
      }

      template <class T>
      void  DoublyCLL <T> :: DeleteAtPos(int iPos)
      {
        struct Dnode<T> * temp =NULL ;
        struct Dnode<T> * target = NULL;

        int i=0;
        
    
    if((iPos<1)||(iPos>iCount))
    {
      printf("Invalid Position \n");
        return ;
    }

    if(iPos ==1)
    {
      DeleteFirst();
    }
    else if(iPos ==iCount )
    {
      DeleteLast();
    }
    else
    {

      temp = first;  // hold addres  first

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }
      
         target =temp -> next;

        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp ;

         delete target;

        iCount--;
       }
      }

      template <class T>
      void  DoublyCLL<T> ::Display()
          {
            if((first ==NULL) && (last ==NULL))
        {
          return ;
        }
   
      struct Dnode<T> * temp = first;
      do
      {
        cout<<"| "<<temp->data<<" | <=> ";
          temp =temp -> next;
      } while (temp != first);
  
        cout<<"\n";
      }

      template <class T>
      int  DoublyCLL<T> ::Count()
      {
        int iCount =0;
        struct Dnode<T> * temp =first;

        if((first ==NULL) && (last ==NULL))
        {
          return 0;
        }
      
        do
        {
            iCount ++;
            temp = temp -> next;
        } while (temp != first);
        
        return iCount;
   }

   //Stack

   template <class T>
class Stack
{
    private:
     struct Snode<T> *first;
     int iCount;

     public:
      Stack();
      void Push(T iNo);
      T Pop();
      void Display();
      int Count();    
};

template <class T>
Stack<T>:: Stack()
{
    first=NULL;
    iCount =0;
}

template <class T>
void Stack<T>:: Push (T iNo) // InsertFirst
{
    struct Snode<T> *newn =NULL;
    newn = new struct Snode<T>;

    newn-> data =iNo;
    newn-> next =NULL;

  // if else remove
    newn-> next = first; // *firts means indirectly null
    first =newn;

    iCount++;
} 

template <class T>
T Stack<T>:: Pop()           // DeleteFirst
{
  T iRet =0;
  struct Snode<T> *temp =NULL;

  if(first == NULL) // EMPTY 
  { 
    cout<<" Stack is empty\n";
    return T{};
  }
    else 
    {
        iRet =first->data;
        temp =first;

        first = first-> next;
        delete(temp);
        
        return iRet;
        iCount--;

    }
}

template <class T>
void Stack<T>:: Display()
{
    struct Snode<T> *temp = first;

 cout<<" Elements of stack are : \n";

  
  while(first!= NULL)
  { 
    cout << "| " << temp->data << " |\n";
    temp =temp -> next;
  }
 cout<<"|_____|\n";

}

template <class T>
int  Stack <T> ::Count ()
{
  int iCount =0;
     while(first!= NULL)
  {
     iCount ++;
    first =first -> next;
  }
  return iCount++;
}

//Queue

template <class T>
class Queue
{
    private:
     struct Snode<T> *first;
     int iCount;

     public:
      Queue();

      void enqueue (T iNo);
      T dequeue();
      void Display();
      int Count();    
};

template <class T>
Queue<T>:: Queue()
{
    first=NULL;
    iCount =0;
}

template <class T>
void Queue<T>:: enqueue (T iNo) // InsertLast
{
    struct Snode<T> *newn =NULL;
    struct Snode<T> *temp =NULL;
    newn = new struct Snode<T>;

    newn-> data =iNo;
    newn-> next =NULL;

    if(first ==NULL)
    {
      first = newn;
    }
    else
    {
    temp = first;
    while(temp->next!=NULL)
    {
      temp = temp -> next;
    }
    temp -> next = newn;
  }
  iCount++;
 
} 

template <class T>
T Queue<T>:: dequeue()           // DeleteFirst
{
  T iRet {};
  struct Snode<T> *temp =NULL;

  if(first == NULL) // EMPTY 
  { 
    cout<<" Queue is empty\n";
    return  T{};
  }
    else 
    {
        iRet =first ->data;
        temp =first;

        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
        
    }
}

template <class T>
void Queue<T> ::Display()
{
     struct Snode<T> *temp = first;
  cout<<" Elements of stack are : \n";
  
  while(temp!= NULL)
  { 
    cout << "| " << temp->data << " |\n";
    temp =temp -> next;
  }
 cout<<"\n";

}

template <class T>
int Queue<T>::Count()
{
  int iCount =0;
     while(first!= NULL)
  {
     iCount ++;
    first =first -> next;
  }
  return iCount;
}

int main()
{

    
    return 0;
}
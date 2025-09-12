#include <cstddef>
#include <stdexcept>
#include "ulliststr.h"

ULListStr::ULListStr()
{
  head_ = NULL;
  tail_ = NULL;
  size_ = 0;
}

ULListStr::~ULListStr()
{
  clear();
}

bool ULListStr::empty() const
{
  return size_ == 0;
}

size_t ULListStr::size() const
{
  return size_;
}

// WRITE YOUR CODE HERE

//push_front
void ULListStr::push_front(const std::string& val){
  if(head_ == NULL ){
    head_=new Item();
    tail_=head_;
    head_->val[0]=val;
    (head_->last)++;
    
  }
  else if(head_->first == 0){
    //if run ouallocate new head 
    Item* temp= head_;
    head_= new Item();
    head_->val[9]=val;
    head_->first=9;
    head_->last=10;
    head_->next=temp;
    temp->prev=head_;

  }
  else{
    //moves first value one index back
    head_->first= head_->first-1;
    //fills new first index with val
    head_->val[head_->first]=val;
      
  }
  size_++;
}

//push_back
void ULListStr::push_back(const std::string& val){
  if(head_ == NULL){
    head_= new Item();
    tail_=head_;
    tail_->val[0]= val;
    tail_->last = head_->last + 1;
  }
  else if(head_->last == 10){
    //allocate new head
    Item* temp= tail_;
    tail_= new Item();
    tail_->val[0]=val;
    tail_->last = 1;
    tail_->prev= temp;
    temp->next=tail_;
  }
  else{
    tail_->val[tail_->last]=val;
    tail_->last=tail_->last+1;
  }
  size_++;
  
}

//pop_front
void ULListStr::pop_front(){
  if(head_==nullptr){
    return;
  }
  if((head_->first)==(head_->last-1)){
    //delete node
    Item* temp=head_->next;
    delete head_;
    head_=temp;
  }
  else{
    //head_->val[head_->first]=nullptr;
    head_->first=head_->first+1;
  }
  size_-=1;

}

//pop_back
void ULListStr::pop_back(){
  if(size_==0){
    //delete node
    Item* temp= tail_->prev;
    delete tail_;
    tail_=temp;
   
  }
  else{
    tail_->last= tail_->last-1;
  }
  size_--;;
}

//back
std::string const & ULListStr::back() const{
  return tail_->val[(tail_->last)-1];
}

//front
std::string const & ULListStr::front() const{
  return head_->val[head_->first];
}

//getValAtLoc
std::string* ULListStr::getValAtLoc(size_t loc) const{
  int index=0;
  Item* temp=head_;
  while ((temp)!= nullptr){
    for(int i=(temp->first); i<(temp->last); i++){
      if(index==loc){
        std::string* toReturn=&temp->val[i];
        return toReturn;
      }
      index++;
    }
    temp= temp->next;
  }
  return nullptr;

}



// end of my code

void ULListStr::set(size_t loc, const std::string& val)
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  *ptr = val;
}

std::string& ULListStr::get(size_t loc)
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  return *ptr;
}

std::string const & ULListStr::get(size_t loc) const
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  return *ptr;
}

void ULListStr::clear()
{
  while(head_ != NULL){
    Item *temp = head_->next;
    delete head_;
    head_ = temp;
  }
  tail_ = NULL;
  size_ = 0;
}

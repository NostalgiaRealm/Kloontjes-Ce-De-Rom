
/* ==== RemoveAt @ 1001b0f1 ==== 
 * signature: undefined __thiscall RemoveAt(void * this, int * param_1)
 * body: 1001b0f1-1001b122
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CObList::RemoveAt(struct __POSITION *)  public: void __thiscall CPtrList::RemoveAt(struct __POSITION *)  public: void __thiscall CStringList::RemoveAt(struct __POSITION *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CObList::RemoveAt(struct __POSITION *)
    public: void __thiscall CPtrList::RemoveAt(struct __POSITION *)
    public: void __thiscall CStringList::RemoveAt(struct __POSITION *)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveAt(void *this,int *param_1)

{
  if (*(int **)((int)this + 4) == param_1) {
    *(int *)((int)this + 4) = *param_1;
  }
  else {
    *(int *)param_1[1] = *param_1;
  }
  if (*(int **)((int)this + 8) == param_1) {
    *(int *)((int)this + 8) = param_1[1];
  }
  else {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  FUN_1001b08a(this,param_1);
  return;
}



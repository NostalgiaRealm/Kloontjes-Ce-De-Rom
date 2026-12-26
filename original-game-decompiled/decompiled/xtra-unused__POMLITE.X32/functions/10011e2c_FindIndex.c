
/* ==== FindIndex @ 10011e2c ==== 
 * signature: undefined4 * __thiscall FindIndex(void * this, int param_1)
 * body: 10011e2c-10011e4e
 * note: Library Function - Multiple Matches With Same Base Name  public: struct __POSITION * __thiscall CObList::FindIndex(int)const   public: struct __POSITION * __thiscall CPtrList::FindIndex(int)const   public: struct __POSITION * __thiscall CStringList::FindIndex(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: struct __POSITION * __thiscall CObList::FindIndex(int)const 
    public: struct __POSITION * __thiscall CPtrList::FindIndex(int)const 
    public: struct __POSITION * __thiscall CStringList::FindIndex(int)const 
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall FindIndex(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 < *(int *)((int)this + 0xc)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    for (; param_1 != 0; param_1 = param_1 + -1) {
      puVar1 = (undefined4 *)*puVar1;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}



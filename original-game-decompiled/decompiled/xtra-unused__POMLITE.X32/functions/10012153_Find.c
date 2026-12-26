
/* ==== Find @ 10012153 ==== 
 * signature: undefined4 * __thiscall Find(void * this, int param_1, undefined4 * param_2)
 * body: 10012153-10012179
 * note: Library Function - Multiple Matches With Same Base Name  public: struct __POSITION * __thiscall CObList::Find(class CObject *,struct __POSITION *)const   public: struct __POSITION * __thiscall CPtrList::Find(void *,struct __POSITION *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: struct __POSITION * __thiscall CObList::Find(class CObject *,struct __POSITION *)const 
    public: struct __POSITION * __thiscall CPtrList::Find(void *,struct __POSITION *)const 
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall Find(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 4);
  }
  else {
    puVar1 = (undefined4 *)*param_2;
  }
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



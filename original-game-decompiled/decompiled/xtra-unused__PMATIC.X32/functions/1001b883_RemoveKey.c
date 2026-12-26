
/* ==== RemoveKey @ 1001b883 ==== 
 * signature: undefined4 __thiscall RemoveKey(void * this, uint param_1)
 * body: 1001b883-1001b8c7
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CMapPtrToPtr::RemoveKey(void *)  public: int __thiscall CMapPtrToWord::RemoveKey(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CMapPtrToPtr::RemoveKey(void *)
    public: int __thiscall CMapPtrToWord::RemoveKey(void *)
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall RemoveKey(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 4) != 0) {
    puVar1 = (undefined4 *)
             (*(int *)((int)this + 4) + ((param_1 >> 4) % *(uint *)((int)this + 8)) * 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (puVar2[2] == param_1) {
        *puVar1 = *puVar2;
        FUN_1001b7b4(this,puVar2);
        return 1;
      }
      puVar1 = puVar2;
    }
  }
  return 0;
}



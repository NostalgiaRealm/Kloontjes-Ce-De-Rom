
/* ==== RemoveHead @ 10016363 ==== 
 * signature: int __fastcall RemoveHead(void * param_1)
 * body: 10016363-1001638c
 * note: Library Function - Multiple Matches With Same Base Name  public: class CObject * __thiscall CObList::RemoveHead(void)  public: void * __thiscall CPtrList::RemoveHead(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: class CObject * __thiscall CObList::RemoveHead(void)
    public: void * __thiscall CPtrList::RemoveHead(void)
   
   Library: Visual Studio 1998 Release */

int __fastcall RemoveHead(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)param_1 + 4);
  iVar2 = piVar1[2];
  iVar3 = *piVar1;
  *(int *)((int)param_1 + 4) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  FreeNode(param_1,piVar1);
  return iVar2;
}



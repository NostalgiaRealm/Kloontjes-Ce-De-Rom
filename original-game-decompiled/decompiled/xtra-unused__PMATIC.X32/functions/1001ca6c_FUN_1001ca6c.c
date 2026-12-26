
/* ==== FUN_1001ca6c @ 1001ca6c ==== 
 * signature: uint __stdcall FUN_1001ca6c(void * param_1)
 * body: 1001ca6c-1001ca99
 */

uint FUN_1001ca6c(void *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  void *local_4;
  
  pvVar1 = FUN_1002885f();
  iVar2 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)pvVar1 + 0x18),param_1,&local_4);
  return (iVar2 == 0) - 1 & (uint)local_4;
}



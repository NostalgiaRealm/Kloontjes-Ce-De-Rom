
/* ==== FUN_10013a9c @ 10013a9c ==== 
 * signature: uint __stdcall FUN_10013a9c(void * param_1)
 * body: 10013a9c-10013ac9
 */

uint FUN_10013a9c(void *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  void *local_4;
  
  pvVar1 = FUN_1001ead4();
  iVar2 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)pvVar1 + 0x18),param_1,&local_4);
  return (iVar2 == 0) - 1 & (uint)local_4;
}



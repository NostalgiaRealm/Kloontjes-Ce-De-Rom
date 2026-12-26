
/* ==== FUN_1001afcf @ 1001afcf ==== 
 * signature: int __fastcall FUN_1001afcf(int * param_1)
 * body: 1001afcf-1001b006
 */

int __fastcall FUN_1001afcf(int *param_1)

{
  int *piVar1;
  int iVar2;
  CHandleMap *this;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    this = afxMapHWND(0);
    if (this != (CHandleMap *)0x0) {
      CMapPtrToPtr::RemoveKey((CMapPtrToPtr *)this,(void *)*piVar1);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  *piVar1 = 0;
  return iVar2;
}



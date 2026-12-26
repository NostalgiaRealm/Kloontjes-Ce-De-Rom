
/* ==== FUN_10014f80 @ 10014f80 ==== 
 * signature: int * __fastcall FUN_10014f80(int param_1)
 * body: 10014f80-10014fc2
 */

int * __fastcall FUN_10014f80(int param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  if (*(HWND *)(param_1 + 0x1c) != (HWND)0x0) {
    pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
    piVar2 = (int *)FUN_10013a88(pHVar1);
    while (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x6c))();
      if (iVar3 != 0) {
        return piVar2;
      }
      pHVar1 = GetParent((HWND)piVar2[7]);
      piVar2 = (int *)FUN_10013a88(pHVar1);
    }
  }
  return (int *)0x0;
}



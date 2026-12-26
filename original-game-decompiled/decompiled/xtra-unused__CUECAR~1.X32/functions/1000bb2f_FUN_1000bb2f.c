
/* ==== FUN_1000bb2f @ 1000bb2f ==== 
 * signature: undefined4 __stdcall FUN_1000bb2f(int param_1)
 * body: 1000bb2f-1000bb68
 */

undefined4 FUN_1000bb2f(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_10011bf8();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_1000dac0(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}



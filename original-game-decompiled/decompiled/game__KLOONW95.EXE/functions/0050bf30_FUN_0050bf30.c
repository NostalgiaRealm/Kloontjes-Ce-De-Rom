
/* ==== FUN_0050bf30 @ 0050bf30 ==== 
 * signature: undefined __fastcall FUN_0050bf30(int param_1, int param_2)
 * body: 0050bf30-0050bf6f
 */

void __fastcall FUN_0050bf30(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    iVar1 = FUN_0050bf70(*(FARPROC *)(param_1 + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
    }
    else {
      FUN_0050be20(*(LPCVOID *)(param_1 + 4));
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  return;
}



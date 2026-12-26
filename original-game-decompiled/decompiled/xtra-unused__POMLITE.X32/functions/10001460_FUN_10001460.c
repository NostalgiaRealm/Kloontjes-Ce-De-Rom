
/* ==== FUN_10001460 @ 10001460 ==== 
 * signature: undefined __fastcall FUN_10001460(int param_1)
 * body: 10001460-10001472
 */

void __fastcall FUN_10001460(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 0x20);
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return;
}



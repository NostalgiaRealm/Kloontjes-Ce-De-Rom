
/* ==== FUN_10001440 @ 10001440 ==== 
 * signature: undefined __fastcall FUN_10001440(int param_1)
 * body: 10001440-10001452
 */

void __fastcall FUN_10001440(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  return;
}



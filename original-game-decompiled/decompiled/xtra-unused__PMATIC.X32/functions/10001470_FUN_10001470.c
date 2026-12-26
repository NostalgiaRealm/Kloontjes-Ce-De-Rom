
/* ==== FUN_10001470 @ 10001470 ==== 
 * signature: undefined __fastcall FUN_10001470(int param_1)
 * body: 10001470-10001482
 */

void __fastcall FUN_10001470(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  return;
}



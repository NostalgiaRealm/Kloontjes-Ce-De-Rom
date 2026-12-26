
/* ==== FUN_00424716 @ 00424716 ==== 
 * signature: undefined __stdcall FUN_00424716(int param_1, int param_2)
 * body: 00424716-00424735
 */

void FUN_00424716(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004259cb(param_1,0);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + (param_2 + 1U & 0xfffffffe) + 8;
  *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  return;
}




/* ==== FUN_0050a970 @ 0050a970 ==== 
 * signature: undefined __cdecl FUN_0050a970(int param_1, int param_2, int param_3)
 * body: 0050a970-0050a9a7
 */

void __cdecl FUN_0050a970(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = FUN_0050a8a0(param_1,param_2,param_3);
    FUN_0050a970(param_1,iVar1,param_3);
    param_1 = iVar1 + 1;
  }
  return;
}




/* ==== FUN_10008310 @ 10008310 ==== 
 * signature: int __stdcall FUN_10008310(int param_1)
 * body: 10008310-1000833a
 */

int FUN_10008310(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_100083f0(param_1);
    DAT_1001c128 = DAT_1001c128 + -1;
    FUN_10012223(param_1);
  }
  return iVar1;
}



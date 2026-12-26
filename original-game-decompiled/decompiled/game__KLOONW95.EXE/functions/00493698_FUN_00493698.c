
/* ==== FUN_00493698 @ 00493698 ==== 
 * signature: int __stdcall FUN_00493698(undefined4 * param_1)
 * body: 00493698-004936b1
 */

int FUN_00493698(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x22);
  }
  return iVar1;
}



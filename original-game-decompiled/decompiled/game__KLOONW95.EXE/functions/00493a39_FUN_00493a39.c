
/* ==== FUN_00493a39 @ 00493a39 ==== 
 * signature: int __stdcall FUN_00493a39(undefined4 * param_1)
 * body: 00493a39-00493a52
 */

int FUN_00493a39(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x30);
  }
  return iVar1;
}



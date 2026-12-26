
/* ==== FUN_00493714 @ 00493714 ==== 
 * signature: int __stdcall FUN_00493714(undefined4 * param_1)
 * body: 00493714-0049372e
 */

int FUN_00493714(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(char *)(iVar1 + 0x27) + -1;
  }
  return iVar1;
}



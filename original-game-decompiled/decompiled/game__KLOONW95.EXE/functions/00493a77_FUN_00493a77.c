
/* ==== FUN_00493a77 @ 00493a77 ==== 
 * signature: int __stdcall FUN_00493a77(undefined4 * param_1)
 * body: 00493a77-00493a90
 */

int FUN_00493a77(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x1a);
  }
  return iVar1;
}



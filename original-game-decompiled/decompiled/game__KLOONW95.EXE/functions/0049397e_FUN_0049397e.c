
/* ==== FUN_0049397e @ 0049397e ==== 
 * signature: int __stdcall FUN_0049397e(undefined4 * param_1)
 * body: 0049397e-00493997
 */

int FUN_0049397e(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x18);
  }
  return iVar1;
}




/* ==== FUN_004b5822 @ 004b5822 ==== 
 * signature: int __stdcall FUN_004b5822(int param_1)
 * body: 004b5822-004b586f
 */

int FUN_004b5822(int param_1)

{
  int iVar1;
  
  DAT_0052a15c = 0;
  DAT_0052a158 = param_1;
  DAT_0052a15c = FUN_005058a0(param_1);
  iVar1 = -0x7ffbfffe;
  if (DAT_0052a15c != 0) {
    iVar1 = FUN_00505440(DAT_0052a158);
  }
  return iVar1;
}



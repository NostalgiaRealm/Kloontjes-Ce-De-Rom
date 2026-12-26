
/* ==== FUN_004a7dd2 @ 004a7dd2 ==== 
 * signature: undefined __stdcall FUN_004a7dd2(int param_1)
 * body: 004a7dd2-004a7e1a
 */

void FUN_004a7dd2(int param_1)

{
  int iVar1;
  
  if (DAT_00534aa4 != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_00534aa4);
    }
    DAT_00534aa4 = 0;
  }
  iVar1 = DAT_00534aa4;
  if ((param_1 != 0) && (iVar1 = param_1, (DAT_005270fc._1_1_ & 2) == 0)) {
    iVar1 = (*DAT_0053721c)(param_1,DAT_005373f8);
  }
  DAT_00534aa4 = iVar1;
  return;
}



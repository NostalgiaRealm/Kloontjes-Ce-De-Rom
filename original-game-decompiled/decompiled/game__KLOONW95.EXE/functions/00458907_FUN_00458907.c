
/* ==== FUN_00458907 @ 00458907 ==== 
 * signature: undefined __stdcall FUN_00458907(int param_1)
 * body: 00458907-0045894f
 */

void FUN_00458907(int param_1)

{
  int iVar1;
  
  if (DAT_005280ec != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_005280ec);
    }
    DAT_005280ec = 0;
  }
  iVar1 = DAT_005280ec;
  if ((param_1 != 0) && (iVar1 = param_1, (DAT_005270fc._1_1_ & 2) == 0)) {
    iVar1 = (*DAT_0053721c)(param_1,DAT_005373f8);
  }
  DAT_005280ec = iVar1;
  return;
}



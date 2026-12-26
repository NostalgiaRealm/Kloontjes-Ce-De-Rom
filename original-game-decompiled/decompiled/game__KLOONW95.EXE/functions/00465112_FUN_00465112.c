
/* ==== FUN_00465112 @ 00465112 ==== 
 * signature: undefined __stdcall FUN_00465112(char param_1)
 * body: 00465112-00465164
 */

void FUN_00465112(char param_1)

{
  undefined4 uVar1;
  
  if (DAT_00531744 != (int *)0x0) {
    uVar1 = FUN_00429985();
    FUN_0042998d(DAT_00531744);
    if ((*(short *)(*DAT_00531744 + 4) == 0) && (DAT_0052e5f3 != '\0')) {
      FUN_004650f5();
    }
    FUN_0042998d(uVar1);
    if (param_1 == '\0') {
      FUN_0046505a();
      FUN_004bfe67();
    }
  }
  return;
}




/* ==== FUN_0042b5b5 @ 0042b5b5 ==== 
 * signature: undefined __stdcall FUN_0042b5b5(int * param_1, int param_2)
 * body: 0042b5b5-0042b648
 */

void FUN_0042b5b5(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (DAT_00527798 != 0) {
      FUN_0042b583();
    }
    DAT_0052779c = 0;
    DAT_00527798 = 0;
    if (param_2 == -1) {
      param_2 = *(int *)(*param_1 + 0x20);
    }
    if (param_2 == 0) {
      DAT_0052779c = 0;
    }
    else if (param_2 == -1) {
      DAT_00527798 = *(int *)(*param_1 + 0x18);
      DAT_0052779c = 1;
    }
    else {
      iVar1 = param_2;
      if ((param_2 != 0) && (iVar1 = param_2, (DAT_005270fc._1_1_ & 2) == 0)) {
        iVar1 = (*DAT_0053721c)(param_2,DAT_005373f8);
      }
      DAT_00527798 = iVar1;
      DAT_0052779c = 2;
    }
  }
  return;
}



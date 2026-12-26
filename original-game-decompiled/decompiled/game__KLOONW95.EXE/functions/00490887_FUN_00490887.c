
/* ==== FUN_00490887 @ 00490887 ==== 
 * signature: undefined4 __stdcall FUN_00490887(int param_1, short param_2)
 * body: 00490887-004908bb
 */

undefined4 FUN_00490887(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if ((int)DAT_005349bc != param_1 + -1) {
      FUN_00482bfe((short)(param_1 + -1));
    }
    uVar1 = *(undefined4 *)(*DAT_005349b6 + (short)(param_2 + -1) * 4);
  }
  return uVar1;
}



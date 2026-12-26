
/* ==== thunk_FUN_10014650 @ 10001217 ==== 
 * signature: undefined __stdcall thunk_FUN_10014650(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10001217-1000121b
 * thunk to: FUN_10014650
 */

void thunk_FUN_10014650(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    FUN_10024fc8(s_fastcpy_____scr__pointer_misalig_10085a04);
  }
  if (((uint)param_2 & 1) != 0) {
    FUN_10024fc8(s_fastcpy_____dest__pointer_misali_100859d4);
  }
  if (0 < param_3) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



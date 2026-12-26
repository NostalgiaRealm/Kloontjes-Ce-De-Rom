
/* ==== FUN_10008a20 @ 10008a20 ==== 
 * signature: undefined __stdcall FUN_10008a20(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10008a20-10008a6d
 */

void FUN_10008a20(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    _printf(s_fastcpy_____scr__pointer_misalig_10025118);
  }
  if (((uint)param_2 & 1) != 0) {
    _printf(s_fastcpy_____dest__pointer_misali_100250f0);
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



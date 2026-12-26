
/* ==== FUN_10008a70 @ 10008a70 ==== 
 * signature: undefined __stdcall FUN_10008a70(undefined4 * param_1, undefined4 * param_2, int param_3, uint param_4, uint param_5)
 * body: 10008a70-10008ad9
 */

void FUN_10008a70(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    _printf(s_fastcpy2_____scr__pointer_misali_10025168);
  }
  if (((uint)param_2 & 1) != 0) {
    _printf(s_fastcpy2_____dest__pointer_misal_10025140);
  }
  if (0 < param_3) {
    do {
      uVar1 = *param_1;
      param_1 = (undefined4 *)((int)param_1 + (param_4 & 0xfffffffc));
      *param_2 = uVar1;
      param_2 = (undefined4 *)((int)param_2 + (param_5 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}




/* ==== thunk_FUN_100146c0 @ 10001429 ==== 
 * signature: undefined __stdcall thunk_FUN_100146c0(undefined4 * param_1, undefined4 * param_2, int param_3, uint param_4, uint param_5)
 * body: 10001429-1000142d
 * thunk to: FUN_100146c0
 */

void thunk_FUN_100146c0(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,
                       uint param_5)

{
  undefined4 uVar1;
  
  if (((uint)param_1 & 1) != 0) {
    FUN_10024fc8(s_fastcpy2_____scr__pointer_misali_10085a60);
  }
  if (((uint)param_2 & 1) != 0) {
    FUN_10024fc8(s_fastcpy2_____dest__pointer_misal_10085a30);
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



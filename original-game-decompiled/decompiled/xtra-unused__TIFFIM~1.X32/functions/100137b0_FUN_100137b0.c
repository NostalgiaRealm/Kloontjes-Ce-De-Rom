
/* ==== FUN_100137b0 @ 100137b0 ==== 
 * signature: undefined4 __cdecl FUN_100137b0(undefined4 * param_1)
 * body: 100137b0-10013853
 */

undefined4 __cdecl FUN_100137b0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)param_1[0x61];
  if (*piVar1 == 1) {
    return 1;
  }
  if (*piVar1 != 2) {
    FUN_100062b0(*param_1,s__Predictor__value__d_not_support_10030b58);
    return 0;
  }
  if ((*(short *)(param_1 + 0x10) != 8) && (*(short *)(param_1 + 0x10) != 0x10)) {
    FUN_100062b0(*param_1,s_Horizontal_differencing__Predict_10030b10);
    return 0;
  }
  if (*(short *)((int)param_1 + 0x72) == 1) {
    piVar1[1] = (uint)*(ushort *)((int)param_1 + 0x4e);
  }
  else {
    piVar1[1] = 1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 4) != 0) {
    uVar2 = FUN_10008e90((int)param_1);
    piVar1[2] = uVar2;
    return 1;
  }
  uVar2 = FUN_10008c30((int)param_1);
  piVar1[2] = uVar2;
  return 1;
}



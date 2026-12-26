
/* ==== FUN_100156f0 @ 100156f0 ==== 
 * signature: undefined __stdcall FUN_100156f0(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 100156f0-100157ae
 */

void FUN_100156f0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)(2 < *(int *)(param_1 + 0x2c));
  uVar2 = ((uint)(2 < *(int *)(param_2 + 0x2c)) | (param_3 * 2 | uVar1) * 2) << 6 |
          *(uint *)(param_2 + 0x68);
  if (uVar1 != 0) {
    if (param_3 != 0) {
      *param_4 = FUN_10015a30;
      return;
    }
    *param_4 = FUN_100157b0;
    return;
  }
  if (0x50 < (int)uVar2) {
    if (uVar2 == 0x148) {
      *param_4 = FUN_10016830;
      return;
    }
    if (uVar2 != 0x150) {
      return;
    }
    *param_4 = FUN_100160c0;
    return;
  }
  if (uVar2 == 0x50) {
    *param_4 = FUN_10015e40;
    return;
  }
  if (uVar2 != 0x48) {
    return;
  }
  *param_4 = FUN_100165a0;
  return;
}



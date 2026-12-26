
/* ==== FUN_1001a360 @ 1001a360 ==== 
 * signature: undefined __stdcall FUN_1001a360(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1001a360-1001a41e
 */

void FUN_1001a360(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)(2 < *(int *)(param_1 + 0x2c));
  uVar2 = ((uint)(2 < *(int *)(param_2 + 0x2c)) | (param_3 * 2 | uVar1) * 2) << 6 |
          *(uint *)(param_2 + 0x68);
  if (uVar1 != 0) {
    if (param_3 != 0) {
      *param_4 = FUN_100159e0;
      return;
    }
    *param_4 = FUN_100152a0;
    return;
  }
  if (0x50 < (int)uVar2) {
    if (uVar2 == 0x148) {
      *param_4 = FUN_10018690;
      return;
    }
    if (uVar2 != 0x150) {
      return;
    }
    *param_4 = FUN_10017020;
    return;
  }
  if (uVar2 == 0x50) {
    *param_4 = FUN_100163b0;
    return;
  }
  if (uVar2 != 0x48) {
    return;
  }
  *param_4 = FUN_10017f50;
  return;
}



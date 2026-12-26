
/* ==== FUN_1000f820 @ 1000f820 ==== 
 * signature: undefined __stdcall FUN_1000f820(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1000f820-1000f8de
 */

void FUN_1000f820(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)(2 < *(int *)(param_1 + 0x2c));
  uVar2 = ((uint)(2 < *(int *)(param_2 + 0x2c)) | (param_3 * 2 | uVar1) * 2) << 6 |
          *(uint *)(param_2 + 0x68);
  if (uVar1 != 0) {
    if (param_3 != 0) {
      *param_4 = FUN_1000fca0;
      return;
    }
    *param_4 = FUN_1000f8e0;
    return;
  }
  if (0x50 < (int)uVar2) {
    if (uVar2 == 0x148) {
      *param_4 = FUN_10010f00;
      return;
    }
    if (uVar2 != 0x150) {
      return;
    }
    *param_4 = FUN_100105b0;
    return;
  }
  if (uVar2 == 0x50) {
    *param_4 = FUN_100101f0;
    return;
  }
  if (uVar2 != 0x48) {
    return;
  }
  *param_4 = FUN_10010b40;
  return;
}



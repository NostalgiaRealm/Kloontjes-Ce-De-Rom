
/* ==== FUN_10031cd0 @ 10031cd0 ==== 
 * signature: undefined __stdcall FUN_10031cd0(int param_1, int param_2, undefined4 * param_3)
 * body: 10031cd0-10031d3d
 */

void FUN_10031cd0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(2 < *(int *)(param_1 + 0x2c));
  uVar1 = ((uint)(2 < *(int *)(param_2 + 0x2c)) | uVar2 * 2) << 6 | *(uint *)(param_2 + 0x68);
  if (uVar2 != 0) {
    *param_3 = FUN_10031d40;
    return;
  }
  if (uVar1 != 0x48) {
    if (uVar1 != 0x50) {
      return;
    }
    *param_3 = FUN_10030df0;
    return;
  }
  *param_3 = FUN_100315f0;
  return;
}



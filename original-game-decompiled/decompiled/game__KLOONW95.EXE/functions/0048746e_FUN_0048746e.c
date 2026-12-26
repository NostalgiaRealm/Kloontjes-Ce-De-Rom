
/* ==== FUN_0048746e @ 0048746e ==== 
 * signature: undefined __stdcall FUN_0048746e(uint * param_1)
 * body: 0048746e-004874ab
 */

void FUN_0048746e(uint *param_1)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_0048718e(param_1,3);
  uVar1 = *param_1;
  if ((*(byte *)(uVar1 + 9) & 0x40) == 0) {
    local_10 = *(undefined4 *)(uVar1 + 0x40);
    uStack_c = *(undefined4 *)(uVar1 + 0x44);
    uStack_8 = *(undefined4 *)(uVar1 + 0x48);
    uStack_4 = *(undefined4 *)(uVar1 + 0x4c);
    FUN_004f33ee(&local_10);
  }
  FUN_00502f5f(param_1);
  return;
}




/* ==== FUN_004150f0 @ 004150f0 ==== 
 * signature: undefined __stdcall FUN_004150f0(uint * param_1)
 * body: 004150f0-0041511a
 */

void FUN_004150f0(uint *param_1)

{
  uint uVar1;
  
  if (*(uint *)*param_1 < 0x20) {
    FUN_004fb608(param_1,0x20);
  }
  uVar1 = *param_1;
  *(undefined4 *)(uVar1 + 4) = 0;
  *(undefined4 *)(uVar1 + 8) = 0;
  *(undefined4 *)(uVar1 + 0x14) = 0;
  *(undefined4 *)(uVar1 + 0x18) = 0;
  *(undefined4 *)(uVar1 + 0x1c) = 0;
  return;
}



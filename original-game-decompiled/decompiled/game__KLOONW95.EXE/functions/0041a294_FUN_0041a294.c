
/* ==== FUN_0041a294 @ 0041a294 ==== 
 * signature: undefined __stdcall FUN_0041a294(int * param_1)
 * body: 0041a294-0041a2d3
 */

void FUN_0041a294(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_00417e13((undefined4 *)*param_1);
  uVar1 = FUN_004e82e4(0xe,0x4d4f5649,*param_1 + 0x18);
  DAT_0052e600 = (short)uVar1;
  if (DAT_0052e600 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}



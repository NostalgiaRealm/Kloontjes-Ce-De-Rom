
/* ==== FUN_0041a5f9 @ 0041a5f9 ==== 
 * signature: undefined __stdcall FUN_0041a5f9(int * param_1)
 * body: 0041a5f9-0041a63f
 */

void FUN_0041a5f9(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_0041de7b(*param_1);
  uVar1 = FUN_004e82e4(0x1e,0x42555454,*param_1 + 0x18);
  DAT_0052e600 = (short)uVar1;
  if (DAT_0052e600 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_00417e13((undefined4 *)*param_1);
  return;
}



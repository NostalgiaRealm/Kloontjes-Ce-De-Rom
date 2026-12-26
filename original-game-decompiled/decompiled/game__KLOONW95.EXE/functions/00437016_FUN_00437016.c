
/* ==== FUN_00437016 @ 00437016 ==== 
 * signature: undefined __stdcall FUN_00437016(int param_1)
 * body: 00437016-00437059
 */

void FUN_00437016(int param_1)

{
  undefined4 uVar1;
  
  FUN_00502f6f((undefined4 *)(param_1 + 0x30));
  uVar1 = FUN_00502f4f(4,3);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_00502f6f((undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_00502f4f(0,1);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  DAT_0052e5bf = 1;
  return;
}



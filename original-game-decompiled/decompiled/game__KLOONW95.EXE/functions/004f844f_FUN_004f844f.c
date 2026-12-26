
/* ==== FUN_004f844f @ 004f844f ==== 
 * signature: undefined __stdcall FUN_004f844f(short param_1, int param_2)
 * body: 004f844f-004f84bb
 */

void FUN_004f844f(short param_1,int param_2)

{
  uint uVar1;
  
  *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x12) * param_1 + *(short *)(param_2 + 8);
  *(short *)(param_2 + 0x1c) = *(short *)(param_2 + 0x10) * param_1 + *(short *)(param_2 + 0xc);
  *(short *)(param_2 + 0x1e) = *(short *)(param_2 + 0x16) * param_1 + *(short *)(param_2 + 0xe);
  *(short *)(param_2 + 0x1a) = *(short *)(param_2 + 0x14) * param_1 + *(short *)(param_2 + 10);
  FUN_004d6d2b((short *)(param_2 + 0x18));
  do {
    uVar1 = FUN_00458410();
  } while (uVar1 < *(uint *)(param_2 + 0x20));
  uVar1 = FUN_00458410();
  *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x24) + uVar1;
  return;
}



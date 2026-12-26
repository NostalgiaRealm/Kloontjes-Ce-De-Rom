
/* ==== FUN_00425ad5 @ 00425ad5 ==== 
 * signature: undefined __stdcall FUN_00425ad5(int param_1)
 * body: 00425ad5-00425afa
 */

void FUN_00425ad5(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = *(short *)(param_1 + 0x1e) + 1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 == 1) {
    uVar2 = FUN_005038de(*(uint **)(param_1 + 0x12));
    *(uint *)(param_1 + 0x16) = uVar2;
  }
  return;
}



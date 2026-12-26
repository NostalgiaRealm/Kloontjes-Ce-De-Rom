
/* ==== FUN_1001afe9 @ 1001afe9 ==== 
 * signature: undefined __cdecl FUN_1001afe9(int param_1, int param_2, int param_3)
 * body: 1001afe9-1001b0bc
 */

void __cdecl FUN_1001afe9(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int local_30;
  int local_2c;
  ushort auStack_28 [16];
  uint local_8;
  
  local_8 = local_8 & 0xffff0000;
  for (local_30 = 1; local_30 < 0x10; local_30 = local_30 + 1) {
    uVar1 = (*(short *)(param_3 + -2 + local_30 * 2) + (short)local_8) * 2;
    local_8 = CONCAT22(local_8._2_2_,uVar1);
    auStack_28[local_30] = uVar1;
  }
  for (local_2c = 0; local_2c <= param_2; local_2c = local_2c + 1) {
    uVar2 = (uint)*(ushort *)(param_1 + 2 + local_2c * 4);
    if (uVar2 != 0) {
      uVar1 = auStack_28[uVar2];
      auStack_28[uVar2] = auStack_28[uVar2] + 1;
      uVar2 = FUN_1001d9f6((uint)uVar1,uVar2);
      *(short *)(param_1 + local_2c * 4) = (short)uVar2;
    }
  }
  return;
}



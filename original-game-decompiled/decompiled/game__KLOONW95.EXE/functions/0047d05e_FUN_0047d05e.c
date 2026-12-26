
/* ==== FUN_0047d05e @ 0047d05e ==== 
 * signature: undefined4 __stdcall FUN_0047d05e(int param_1)
 * body: 0047d05e-0047d0e5
 */

undefined4 FUN_0047d05e(int param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint3 extraout_var;
  uint uVar4;
  ushort uVar5;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar5 = 0;
  do {
    iVar3 = (short)uVar5 * 8 + *DAT_00534972 + DAT_0053497a;
    local_10 = *(int *)(iVar3 + -0x40);
    local_c = *(undefined4 *)(iVar3 + -0x3c);
    bVar1 = FUN_004818c9(&local_10,&local_8);
    if (!bVar1) {
      return (uint)extraout_var << 8;
    }
    uVar2 = uVar5 & 0xfffe;
    uVar4 = (uint)uVar5;
    uVar5 = uVar5 + 1;
    *(int *)((short)uVar2 * 6 + (uVar4 & 1) * 4 + param_1) = local_8;
  } while ((short)uVar5 < 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  DAT_0053497a = DAT_0053497a + -0x40;
  return 1;
}



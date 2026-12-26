
/* ==== FUN_15c0_e4f0 @ 15c0:e4f0 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_e4f0(long param_1, int param_2, undefined2 param_3, undefined4 param_4, int * param_5, int * param_6)
 * body: 15c0:e4f0-15c0:e51e;15c0:e520-15c0:e538;15c0:e53a-15c0:e67e
 */

undefined2 __stdcall16far
FUN_15c0_e4f0(long param_1,int param_2,undefined2 param_3,undefined4 param_4,int *param_5,
             int *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  byte bVar4;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar1 = local_4;
  if (param_1 != 0) {
    uVar1 = *(byte *)((uint)param_1 + 1) & 0x3f;
  }
  if (*(int *)(param_2 + 0x1c) < 0) {
    bVar4 = *(byte *)(param_2 + 0x33);
  }
  else {
    bVar4 = 1;
  }
  if (1 < bVar4) {
    if (*(int *)(param_2 + 0x1c) < 0) {
      bVar4 = *(byte *)(param_2 + 0x33);
    }
    else {
      bVar4 = 1;
    }
    if (bVar4 < 9) {
      puVar2 = FUN_10b0_0a00(&local_10,param_4,(undefined4 *)DAT_1628_2592,
                             (int)((ulong)DAT_1628_2592 >> 0x10));
      local_8 = *puVar2;
      if ((int)local_8 == -1) {
        puVar2 = FUN_10b0_0a00(&local_10,param_4,(undefined4 *)DAT_1628_2592,
                               (int)((ulong)DAT_1628_2592 >> 0x10));
        local_8 = *puVar2;
        if (*(int *)((int)puVar2 + 2) < 1) goto LAB_15c0_e5dc;
      }
      puVar2 = FUN_10b0_0a00(&local_10,param_4,(undefined4 *)DAT_1628_2592,
                             (int)((ulong)DAT_1628_2592 >> 0x10));
      local_8 = *puVar2;
      puVar2 = FUN_10b0_0a00(&local_14,param_4,(undefined4 *)DAT_1628_2592,
                             (int)((ulong)DAT_1628_2592 >> 0x10));
      local_c = *puVar2;
      FUN_11e0_02c0(CONCAT22((uint)local_8 | *(int *)((int)puVar2 + 2) >> 0xf,
                             *(int *)((int)puVar2 + 2)),param_6);
    }
  }
LAB_15c0_e5dc:
  if ((param_1 != 0) && (uVar1 == 9)) {
    puVar2 = FUN_1010_0000(&local_10,param_4._2_2_ + 1,(uint)param_4);
    local_c = *puVar2;
    puVar2 = FUN_1010_0000(&local_14,param_4._2_2_ + 1,(uint)param_4);
    local_8 = *puVar2;
    FUN_11e0_02c0(CONCAT22((uint)local_c | *(int *)((int)puVar2 + 2) >> 0xf,
                           *(int *)((int)puVar2 + 2)),param_6);
  }
  uVar3 = (ulong)(param_5._2_2_ | (uint)(int *)param_5);
  if (((param_5._2_2_ | (uint)(int *)param_5) != 0) &&
     (uVar3 = (ulong)(param_1._2_2_ | (uint)param_1), (param_1._2_2_ | (uint)param_1) != 0)) {
    if (*(int *)(param_2 + 0x1c) < 0) {
      if (((int)uVar1 < 4) || (uVar1 == 0x24)) goto LAB_15c0_e677;
    }
    else if (uVar1 != 8) goto LAB_15c0_e677;
    uVar1 = FUN_11e0_02c0(CONCAT22((uint)param_4 | param_4._2_2_ >> 0xf,param_4._2_2_),param_5);
    uVar3 = (ulong)uVar1;
  }
LAB_15c0_e677:
  return (int)CONCAT31((int3)(uVar3 >> 8),1);
}



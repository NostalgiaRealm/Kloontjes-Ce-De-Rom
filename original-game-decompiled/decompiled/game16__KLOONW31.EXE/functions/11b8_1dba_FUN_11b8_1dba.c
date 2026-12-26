
/* ==== FUN_11b8_1dba @ 11b8:1dba ==== 
 * signature: undefined1 __stdcall16far FUN_11b8_1dba(byte param_1, ulong * param_2, undefined2 param_3, undefined4 param_4)
 * body: 11b8:1dba-11b8:1ec4;11b8:1ec6-11b8:1f8e;11b8:1f90-11b8:2010;11b8:2012-11b8:20cd
 */

undefined1 __stdcall16far
FUN_11b8_1dba(byte param_1,ulong *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_3e [2];
  undefined4 local_36;
  undefined4 uStack_32;
  int local_2e [4];
  ulong local_26;
  ulong local_22;
  ulong local_1e;
  ulong local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  undefined1 local_7;
  uint local_6;
  uint local_4;
  
  local_16 = *param_2;
  local_12 = param_2[1];
  local_7 = 0;
  local_6 = (uint)((param_1 & 1) != 0);
  local_a = (uint)((param_1 & 2) == 0);
  local_4 = (uint)((param_1 & 4) == 0);
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  if (*(char *)(iVar5 + 0x37) != '\0') {
    iVar1 = *(int *)(iVar5 + 0x16);
    uVar4 = *(undefined2 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 2) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar5 + 6) = *(undefined4 *)(iVar1 + 0x14);
    return 0;
  }
  uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_16));
  if ((char)uVar3 == '\0') {
    FUN_1610_7754(local_2e,unaff_SS);
    FUN_1010_09b2((int *)&local_1e,unaff_SS,local_2e,unaff_SS,(int *)&local_16,unaff_SS);
    if ((*(char *)0x784e != '\0') &&
       (uVar7 = FUN_11b8_0c9c(), (int)((ulong)uVar7 >> 0x10) == 0 && (int)uVar7 == 0)) {
      local_1a = local_1e;
    }
    bVar2 = FUN_1048_07ce((int *)&local_16,unaff_SS,(int *)CONCAT22(unaff_SS,&local_1e));
    if (((bVar2) || (*(char *)0x7835 != '\0')) ||
       (uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_1e)), (char)uVar3 != '\0')) {
      if (((*(char *)0x7835 != '\0') && (local_a != 0)) || (!bVar2)) {
        FUN_15d0_9c82((int *)CONCAT22(unaff_SS,&local_16));
      }
    }
    else {
      local_16 = local_1e;
      local_12 = local_1a;
    }
    if (local_4 != 0) {
      local_26 = local_16;
      local_22 = local_12;
      local_12 = local_12 & 0xfff0ffff;
      local_16 = local_16 & 0xfff0ffff;
      uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_16));
      if ((char)uVar3 != '\0') {
        local_16 = local_26;
        local_12 = local_22;
      }
    }
    puVar8 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_3e));
    local_36 = *puVar8;
    uStack_32 = ((undefined4 *)puVar8)[1];
    if ((local_6 != 0) ||
       (bVar2 = FUN_1048_07ce((int *)&local_36,unaff_SS,(int *)CONCAT22(unaff_SS,&local_16)), !bVar2
       )) {
      FUN_1610_70ee((int *)CONCAT22(unaff_SS,&local_16),*(undefined4 *)(iVar5 + 0x16));
      FUN_15e0_eace((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
      if (*(char *)0x784e == '\0') {
        *(undefined4 *)0x779a = 0;
      }
      else {
        FUN_15e0_e95a((int *)CONCAT22(unaff_SS,&local_16));
      }
      FUN_1280_03e6(&local_16,unaff_SS,(char *)CONCAT22(uVar6,(char *)(iVar5 + 0x36)));
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
      FUN_1608_6fbe((int)*(undefined4 *)(iVar5 + 0x16),
                    (uint *)((ulong)*(undefined4 *)(iVar5 + 0x16) >> 0x10));
      FUN_15d0_951a();
      if (local_4 != 0) {
        if (*(char *)(iVar5 + 0xb) == '\0') {
          FUN_1278_1642('\0',local_16,*(undefined4 *)(iVar5 + 0x16));
          FUN_1278_16d6('\x01',CONCAT22(local_12._2_2_ - local_16._2_2_,
                                        (int)local_12 - (uint)local_16),
                        *(undefined4 *)(iVar5 + 0x16));
        }
        else {
          FUN_1368_0318((int)local_16,(int)(local_16 >> 0x10));
          FUN_10f0_0eba((int)local_12 - (uint)local_16,local_12._2_2_ - local_16._2_2_);
          FUN_15d0_a334((undefined4 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 0x18),
                                 (undefined4 *)(*(int *)(iVar5 + 0x16) + 0x10)),
                        CONCAT22(*(undefined2 *)(iVar5 + 0x18),*(int *)(iVar5 + 0x16)));
        }
      }
      FUN_1608_6fbe((int)local_e,(uint *)((ulong)local_e >> 0x10));
      if (local_4 != 0) {
        if (*(char *)0x77a0 == '\0') {
          uVar4 = FUN_15d0_a5aa((int)*(undefined4 *)0x7864,
                                (uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
          *(undefined1 *)0x77a1 = (char)uVar4;
        }
        iVar1 = *(int *)(iVar5 + 0x16);
        uVar4 = *(undefined2 *)(iVar5 + 0x18);
        *(undefined4 *)(int *)(iVar5 + 2) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar5 + 6) = *(undefined4 *)(iVar1 + 0x14);
        FUN_1018_00f6(*(int *)(iVar5 + 2) - *(int *)0xd3ce,*(int *)(iVar5 + 4) - *(int *)0xd3d0,
                      &DAT_1620_d3ce);
      }
      local_7 = 1;
    }
    FUN_11b8_20ce();
    return local_7;
  }
  return 0;
}



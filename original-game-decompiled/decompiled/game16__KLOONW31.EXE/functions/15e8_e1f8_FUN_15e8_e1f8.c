
/* ==== FUN_15e8_e1f8 @ 15e8:e1f8 ==== 
 * signature: uint __stdcall16far FUN_15e8_e1f8(undefined4 * param_1, long * param_2)
 * body: 15e8:e1f8-15e8:e60d
 */

uint __stdcall16far FUN_15e8_e1f8(undefined4 *param_1,long *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long local_16;
  long local_12;
  uint *local_e;
  undefined2 local_a;
  undefined2 local_8;
  uint local_4;
  
  local_16 = 0;
  local_e = (uint *)0x0;
  *param_1 = 0;
  lVar4 = FUN_15e8_d500((long *)CONCAT22(unaff_SS,&local_16),1,0,(long *)param_2,
                        (int)((ulong)param_2 >> 0x10));
  uVar3 = (uint)(lVar4 == 0);
  if ((lVar4 == 0) == 0) {
    iVar6 = 0x5e;
    lVar4 = FUN_1068_03d0(param_2);
    local_e = FUN_10c8_018a(lVar4,iVar6);
    uVar3 = DAT_1628_11b2;
    if ((int)((ulong)local_e >> 0x10) != 0 || (uint *)local_e != (uint *)0x0) {
      uVar2 = FUN_15e8_d53c(1,0,0x12);
      uVar3 = (uint)((char)uVar2 == '\0');
      if (uVar3 == 0) {
        FUN_1010_03d6((int *)0x0,0,local_e);
        uVar3 = *local_e;
        local_4 = ((uint *)local_e)[1];
        uVar2 = FUN_15e8_d5ae();
        uVar1 = local_4;
        *(undefined2 *)(uVar3 + 0x12) = uVar2;
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x14) = uVar2;
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x16) = uVar2;
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x18) = uVar2;
        uVar5 = FUN_15e8_d610();
        *(undefined2 *)(uVar3 + 0x1a) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x1c) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d610();
        *(undefined2 *)(uVar3 + 0x1e) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x20) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d610();
        *(undefined2 *)(uVar3 + 0x22) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x24) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x26) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x28) = (int)((ulong)uVar5 >> 0x10);
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x2a) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x2c) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x2e) = (int)((ulong)uVar5 >> 0x10);
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x30) = uVar2;
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x32) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x34) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x36) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x38) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x3a) = (int)((ulong)uVar5 >> 0x10);
        FUN_15e8_d64e((uint *)CONCAT22(uVar1,(uint *)(uVar3 + 0x38)));
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x3c) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x3e) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x40) = (int)((ulong)uVar5 >> 0x10);
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x42) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x44) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x46) = (int)((ulong)uVar5 >> 0x10);
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x48) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x4a) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x4c) = (int)((ulong)uVar5 >> 0x10);
        uVar2 = FUN_15e8_d5ae();
        *(undefined2 *)(uVar3 + 0x4e) = uVar2;
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x50) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x52) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x54) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x56) = (int)((ulong)uVar5 >> 0x10);
        uVar5 = FUN_15e8_d5d2();
        *(undefined2 *)(uVar3 + 0x58) = (int)uVar5;
        *(undefined2 *)(uVar3 + 0x5a) = (int)((ulong)uVar5 >> 0x10);
        FUN_1010_0404();
        FUN_15e8_d53c(1,0,*(undefined4 *)((int)*(undefined4 *)local_e + 0x3e));
        lVar4 = FUN_15e8_d942((int)local_16,(int)((ulong)local_16 >> 0x10),
                              *(int *)((int)*(undefined4 *)local_e + 0x3c),(int *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x3e) = local_a;
        *(undefined2 *)(iVar6 + 0x40) = local_8;
        FUN_15e8_d53c(1,0,*(undefined4 *)((int)*(undefined4 *)local_e + 0x44));
        lVar4 = FUN_15e8_d942((int)local_16,(int)((ulong)local_16 >> 0x10),
                              *(int *)((int)*(undefined4 *)local_e + 0x42),(int *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x44) = local_a;
        *(undefined2 *)(iVar6 + 0x46) = local_8;
        local_12 = *(long *)((int)*(undefined4 *)local_e + 0x4a);
        FUN_15e8_d53c(1,0,*(undefined4 *)((int)*(undefined4 *)local_e + 0x4a));
        lVar4 = FUN_15e8_dfac(local_16,local_12,*(int *)((int)*(undefined4 *)local_e + 0x48),
                              (int *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x4a) = local_a;
        *(undefined2 *)(iVar6 + 0x4c) = local_8;
        FUN_15e8_d53c(1,0,*(undefined4 *)((int)*(undefined4 *)local_e + 0x50));
        lVar4 = FUN_15e8_d9c2((int)local_16,(int)((ulong)local_16 >> 0x10),
                              *(int *)((int)*(undefined4 *)local_e + 0x4e),(int *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x50) = local_a;
        *(undefined2 *)(iVar6 + 0x52) = local_8;
        local_12 = *(long *)((int)*(undefined4 *)local_e + 0x58);
        FUN_15e8_d53c(1,0,local_12);
        lVar4 = FUN_15e8_da5a((int)local_16,(int)((ulong)local_16 >> 0x10),local_12,
                              (undefined4 *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x58) = local_a;
        *(undefined2 *)(iVar6 + 0x5a) = local_8;
        uVar2 = FUN_15e8_d53c(1,0,*(undefined4 *)((int)*(undefined4 *)local_e + 0x34));
        uVar3 = (uint)((char)uVar2 == '\0');
        lVar4 = FUN_15e8_dc54((int)local_16,(int)((ulong)local_16 >> 0x10),
                              *(int *)((int)*(undefined4 *)local_e + 0x32),(int *)local_e);
        local_8 = (undefined2)((ulong)lVar4 >> 0x10);
        local_a = (undefined2)lVar4;
        uVar2 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
        iVar6 = (int)*(undefined4 *)local_e;
        *(undefined2 *)(iVar6 + 0x34) = local_a;
        *(undefined2 *)(iVar6 + 0x36) = local_8;
        FUN_11d0_01fc((undefined4 *)(uint *)local_e,(int)((ulong)local_e >> 0x10));
      }
    }
  }
  *param_1 = local_e;
  FUN_1058_0774(param_2);
  if (local_16 != 0) {
    DAT_1628_068e = 0;
  }
  return uVar3;
}



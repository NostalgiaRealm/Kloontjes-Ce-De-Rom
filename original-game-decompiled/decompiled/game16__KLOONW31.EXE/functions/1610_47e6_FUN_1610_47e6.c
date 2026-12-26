
/* ==== FUN_1610_47e6 @ 1610:47e6 ==== 
 * signature: int __stdcall16far FUN_1610_47e6(undefined4 param_1, undefined4 * param_2, int param_3, int * param_4, undefined2 param_5, undefined4 param_6)
 * body: 1610:47e6-1610:4af6
 */

int __stdcall16far
FUN_1610_47e6(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined4 param_6)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 uVar10;
  undefined4 local_16;
  long local_12;
  int local_e;
  int local_c;
  undefined4 local_a;
  ulong local_6;
  
  local_e = 0;
  local_c = 0;
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  iVar6 = (int)param_6;
  *(undefined4 *)(iVar6 + 0x92) = *(undefined4 *)param_4;
  *(undefined4 *)(iVar6 + 0x96) = *(undefined4 *)(param_4 + 2);
  *(uint *)(iVar6 + 0x4c) = (uint)(*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0');
  *(undefined2 *)(iVar6 + 0x4e) = 0;
  if ((param_3 != 5) && (param_3 != 0)) {
    local_c = 1;
  }
  *(undefined2 *)(iVar6 + 0xa0) = 1;
  if (*(int *)(iVar6 + 0x9e) == 0) {
    iVar1 = FUN_1610_4006(*(undefined4 *)(iVar6 + 0x8a));
    iVar4 = iVar1 >> 0xf;
    local_a = (long)iVar1;
    local_6 = (ulong)iVar1;
    iVar7 = local_e;
    if ((-1 < iVar4) && ((0 < iVar4 || (iVar1 != 0)))) {
      uVar2 = FUN_1610_4334(0,0,*(ulong *)((int)*(undefined4 *)(iVar6 + 0x8a) + 0x2e));
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      *(int *)(iVar6 + 0x4a) = iVar4;
      if (local_c != 0) {
        *(long *)(iVar6 + 0x48) = (*(long *)(iVar6 + 0x48) << 2) / 5;
      }
      *(undefined4 *)(iVar6 + 0x50) = 0;
      *(undefined4 *)(iVar6 + 0x7c) = 0;
      *(long *)(iVar6 + 0x74) = (long)((ulong)*(uint *)(iVar6 + 0x48) << 0x10) / local_a;
      *(undefined4 *)(iVar6 + 0x78) = 0;
      iVar7 = 1;
    }
  }
  else {
    local_6 = 0x20;
    FUN_1448_00a4((long *)CONCAT22(unaff_SS,&local_12));
    lVar9 = FUN_1450_1e86((undefined4 *)(iVar6 + 4),uVar8,(long *)CONCAT22(unaff_SS,&local_12));
    uVar5 = (uint)((ulong)lVar9 >> 0x10);
    uVar3 = (uint)lVar9;
    local_a = CONCAT22(uVar5,(undefined2)local_a);
    uVar5 = uVar5 | uVar3;
    if (uVar5 == 0) {
      uVar10 = FUN_1450_1ef2((undefined4 *)(iVar6 + 0x24),uVar8,(long *)CONCAT22(unaff_SS,&local_12)
                            );
      uVar5 = (uint)((ulong)uVar10 >> 0x10);
      uVar3 = (uint)uVar10;
      local_a = CONCAT22(uVar5,(undefined2)local_a);
      uVar5 = uVar5 | uVar3;
      if (uVar5 != 0) {
        FUN_12d0_10c4((int *)CONCAT22(uVar8,(int *)(iVar6 + 4)));
      }
    }
    if (local_a._2_2_ == 0 && uVar3 == 0) {
      *(uint *)(iVar6 + 0x44) = (uint)*(byte *)((int)*(undefined4 *)(iVar6 + 0x9a) + 0x31);
      *(undefined2 *)(iVar6 + 0x46) = 0;
      uVar2 = FUN_1610_4334(iVar6,uVar8,*(ulong *)(iVar6 + 0x8e));
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      *(uint *)(iVar6 + 0x4a) = uVar5;
      *(undefined4 *)(iVar6 + 0x50) = 0;
      *(undefined4 *)(iVar6 + 0x54) = 0;
      *(long *)(iVar6 + 0x58) = (long)*param_4;
      *(long *)(iVar6 + 0x5c) = (long)param_4[1];
      *(long *)(iVar6 + 0x60) = (long)param_4[2];
      *(long *)(iVar6 + 100) = (long)param_4[3];
      uVar3 = FUN_1450_33a0();
      local_a = CONCAT22(uVar5,(undefined2)local_a);
      if (uVar5 != 0 || uVar3 != 0) {
        FUN_12d0_10c4((int *)CONCAT22(uVar8,(int *)(iVar6 + 4)));
        FUN_12d0_10c4((int *)CONCAT22(uVar8,(int *)(iVar6 + 0x24)));
      }
    }
    iVar7 = local_e;
    if (local_a._2_2_ == 0 && uVar3 == 0) {
      iVar7 = 1;
    }
  }
  if (iVar7 == 0) {
    return 0;
  }
  if (local_c == 0) goto LAB_1610_4aa9;
  if ((long)local_6 < 0x14) {
    local_6._0_2_ = 0x14;
LAB_1610_4a57:
    local_6 = (ulong)(uint)local_6;
  }
  else if (2000 < (long)local_6) {
    local_6._0_2_ = 2000;
    goto LAB_1610_4a57;
  }
  FUN_10d8_0000((uint)local_6,param_2,&DAT_1620_77f0);
  FUN_1610_47aa(param_1);
  *(undefined4 *)(iVar6 + 0x68) = 0;
  *(long *)(iVar6 + 0x6c) = (long)((ulong)*(uint *)(iVar6 + 0x48) << 0x10) / (long)local_6;
  *(undefined4 *)(iVar6 + 0x70) = 0;
  *(undefined2 *)(iVar6 + 0xa0) = 0;
LAB_1610_4aa9:
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0') {
    local_16 = (undefined4 *)CONCAT22(uVar8,(undefined4 *)(iVar6 + 0x80));
    FUN_1608_09fa((undefined4 *)(iVar6 + 0x80),uVar8);
    FUN_1608_0a78((undefined2 *)local_16);
    *(undefined4 *)(iVar6 + 0x7c) = 0;
  }
  *(undefined2 *)(iVar6 + 0xa2) = 0;
  return iVar7;
}



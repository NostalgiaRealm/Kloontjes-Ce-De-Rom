
/* ==== FUN_15c8_c7d6 @ 15c8:c7d6 ==== 
 * signature: int __stdcall16far FUN_15c8_c7d6(byte * param_1, undefined2 * param_2, undefined4 param_3)
 * body: 15c8:c7d6-15c8:c9be
 */

int __stdcall16far FUN_15c8_c7d6(byte *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  uint *puVar6;
  long lVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  byte *local_1a;
  byte *local_16;
  long local_12;
  int local_c;
  undefined4 local_a;
  int local_4;
  
  local_12 = 0;
  local_16 = param_1;
  local_1a = (byte *)0x0;
  FUN_15c8_bf6e((int)param_3,param_3._2_2_);
  FUN_15d0_0248((int)param_3,param_3._2_2_);
  lVar7 = *(long *)((int)*(undefined4 *)((int)param_3 + 0x16) + 4);
  *(long *)((int)param_3 + 0x8e) = lVar7;
  puVar6 = FUN_1068_05e8(2,lVar7 << 2);
  iVar3 = (int)((ulong)puVar6 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x8a) = (uint *)puVar6;
  *(int *)((int)param_3 + 0x8c) = iVar3;
  if (iVar3 == 0 && *(int *)((int)param_3 + 0x8a) == 0) {
    *(undefined4 *)((int)param_3 + 0x8e) = 0;
LAB_15c8_c84e:
    iVar3 = 0xd1;
  }
  else {
    local_12 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_3 + 0x8a));
    local_1a = (byte *)FUN_1010_03d6((int *)0x0,0,param_2);
    for (; 0 < (long)local_16; local_16 = local_16 + -*(long *)(iVar2 + 4)) {
      lVar7 = FUN_15c8_ce4c((long *)&local_16,unaff_SS,local_16,(long *)CONCAT22(unaff_SS,&local_1a)
                            ,local_1a);
      iVar3 = (int)((ulong)lVar7 >> 0x10);
      local_a = lVar7;
      if ((*(int *)((int)param_3 + 0x90) < iVar3) ||
         ((*(int *)((int)param_3 + 0x90) <= iVar3 && (*(uint *)((int)param_3 + 0x8e) <= (uint)lVar7)
          ))) break;
      iVar2 = FUN_15d0_00b6(lVar7,(int)param_3,param_3._2_2_);
      local_4 = iVar3;
      if (local_16 < (byte *)*(ulong *)(iVar2 + 4)) break;
      puVar6 = FUN_1068_05e8(3,*(ulong *)(iVar2 + 4));
      iVar3 = (int)local_a * 4;
      uVar5 = (undefined2)((ulong)local_12 >> 0x10);
      iVar4 = (int)local_12;
      *(undefined2 *)(iVar3 + iVar4) = (uint *)puVar6;
      *(undefined2 *)(iVar3 + iVar4 + 2) = (int)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined2 *)*(int *)(iVar3 + iVar4);
      local_c = ((int *)(iVar3 + iVar4))[1];
      if (local_c == 0 && puVar1 == (undefined2 *)0x0) goto LAB_15c8_c84e;
      pbVar9 = local_1a;
      puVar8 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(local_c,puVar1));
      FUN_1120_0a98(*(long *)(iVar2 + 4),puVar8,(undefined2 *)pbVar9);
      FUN_1010_0404();
      local_1a = (byte *)CONCAT22(local_1a._2_2_,(byte *)local_1a + *(int *)(iVar2 + 4));
    }
    if (local_16 == (byte *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0xd0;
    }
  }
  if (local_1a != (byte *)0x0) {
    FUN_1010_0404();
  }
  if (local_12 != 0) {
    FUN_1010_0404();
  }
  if (iVar3 != 0) {
    FUN_15c8_bf6e((int)param_3,param_3._2_2_);
  }
  FUN_15d0_027e((int)param_3,param_3._2_2_);
  return iVar3;
}



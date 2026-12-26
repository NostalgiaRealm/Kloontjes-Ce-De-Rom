
/* ==== FUN_15c0_0b06 @ 15c0:0b06 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0b06(undefined4 * param_1)
 * body: 15c0:0b06-15c0:0c48
 */

void __stdcall16far FUN_15c0_0b06(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  local_a = puVar6[3];
  uVar9 = (undefined2)((ulong)local_a >> 0x10);
  iVar7 = (int)local_a;
  local_e = *(undefined4 *)(iVar7 + 0x2e);
  local_1e = *(undefined4 *)(iVar7 + 0x1e);
  local_1a = *(undefined4 *)(iVar7 + 0x22);
  uStack_4 = (undefined2)((ulong)*param_1 >> 0x10);
  local_6 = (int)*param_1;
  bVar1 = FUN_1050_1830(7,(long)(int)*(char *)(local_6 + 1));
  if (bVar1) {
    uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_1e));
    if ((char)uVar3 == '\0') {
      FUN_1010_0bd8((int)*(undefined4 *)(local_6 + 0x10),
                    (int)((ulong)*(undefined4 *)(local_6 + 0x10) >> 0x10),0,0,
                    (undefined2 *)&local_26,unaff_SS);
      FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_26),(uint *)&local_1e,unaff_SS,(uint *)&local_e,
                    unaff_SS);
      local_1e = local_26;
      local_1a = local_22;
    }
  }
  else {
    if ((*(byte *)(local_6 + 1) & 0x3f) == 9) {
      puVar4 = FUN_1010_0000(&local_16,*(int *)(local_6 + 6) + 1,*(undefined2 *)(local_6 + 4));
      local_12 = *puVar4;
      local_a = local_12;
      cVar2 = FUN_15c0_00dc('\x01',local_12);
      if (cVar2 != '\0') {
        FUN_15c0_0000((uint *)CONCAT22(unaff_SS,&local_1e),'\0',*(undefined4 *)(local_6 + 4));
      }
    }
    *(int *)(local_6 + 0x10) = (int)local_1a - (uint)local_1e;
    *(int *)(local_6 + 0x12) = local_1a._2_2_ - local_1e._2_2_;
  }
  iVar7 = *(int *)(local_6 + 0xe) - local_e._2_2_;
  iVar5 = *(int *)(local_6 + 0xc) - (uint)local_e;
  local_1e = CONCAT22(local_1e._2_2_ + iVar7,(uint)local_1e + iVar5);
  local_1a = CONCAT22(local_1a._2_2_ + iVar7,(int)local_1a + iVar5);
  puVar4 = *(undefined4 **)(puVar6 + 2);
  uVar8 = *(undefined2 *)((int)puVar6 + 10);
  *puVar4 = local_1e;
  puVar4[1] = local_1a;
  return;
}



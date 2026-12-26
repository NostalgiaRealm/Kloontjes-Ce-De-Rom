
/* ==== FUN_1608_3e28 @ 1608:3e28 ==== 
 * signature: undefined __stdcall16far FUN_1608_3e28(uint * param_1, undefined4 param_2)
 * body: 1608:3e28-1608:3ee8;1608:3eea-1608:3f0d
 */

void __stdcall16far FUN_1608_3e28(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uStackY_2a;
  undefined2 uStackY_26;
  char *pcStackY_24;
  int local_10;
  char *local_e;
  undefined4 local_a;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  puVar9 = (uint *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0xfda) != 0) {
    cVar3 = FUN_1610_420a(0,0,*(ulong *)(iVar6 + 0xfd8));
    if (cVar3 != '\0') {
      *(undefined4 *)param_1 = DAT_1620_7850;
      *(undefined4 *)(puVar9 + 2) = DAT_1620_7854;
      return;
    }
  }
  puVar7 = &uStackY_2a;
  puVar8 = (undefined4 *)0xe960;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1020_05e0();
  local_a = (uint *)CONCAT22(uVar10,(uint *)(iVar6 + 0x1b78));
  local_e = (char *)CONCAT22(uVar10,(char *)(iVar6 + 0x1038));
  local_10 = 0x78;
  do {
    if (*local_e != '\0') {
      uVar4 = FUN_1010_04a8(local_a);
      if ((char)uVar4 == '\0') {
        uVar4 = FUN_1010_04a8(param_1);
        if ((char)uVar4 == '\0') {
          pcStackY_24 = (char *)s_iTime_1628_100d + 3;
          uStackY_26 = 0x3efb;
          FUN_1038_0b62((int *)puVar9,uVar11,(int *)(uint *)local_a,local_a._2_2_,(int *)puVar9,
                        uVar11);
        }
        else {
          *(undefined4 *)param_1 = *(undefined4 *)local_a;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((uint *)local_a + 2);
        }
      }
    }
    local_a = (uint *)CONCAT22(local_a._2_2_,(uint *)local_a + 4);
    local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 0x18);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}



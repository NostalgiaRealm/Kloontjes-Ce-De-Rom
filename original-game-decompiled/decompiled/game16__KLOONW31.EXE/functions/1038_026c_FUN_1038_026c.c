
/* ==== FUN_1038_026c @ 1038:026c ==== 
 * signature: undefined __stdcall16far FUN_1038_026c(char param_1)
 * body: 1038:026c-1038:0393
 */

void __stdcall16far FUN_1038_026c(char param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  undefined2 in_DX;
  undefined4 *puVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  undefined1 local_3e [6];
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;
  undefined4 *local_30;
  undefined2 local_26 [8];
  undefined4 local_16;
  int local_12;
  undefined2 local_10;
  undefined4 local_e;
  int local_a;
  uint local_8;
  int local_4;
  
  puVar7 = (undefined4 *)local_26;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar1 = 0;
  }
  puVar8 = (uint *)0x1028;
  iVar6 = FUN_1028_06f4();
  local_e = CONCAT22(in_DX,iVar6);
  local_26[0] = 0;
  local_12 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbda6 + 8);
  local_10 = 0;
  if (0 < local_12) {
    iVar6 = 0;
    local_a = local_12;
    do {
      piVar3 = (int *)*(undefined4 *)0xbda6;
      local_4 = ((int *)piVar3)[1];
      iVar4 = *piVar3 + iVar6;
      plVar5 = (long *)(iVar4 + 0x14);
      if ((((*plVar5 != 0) && (*(long *)(iVar4 + 0x18) != 0)) &&
          ((*(byte *)(iVar4 + 0x1c) & 1) != 0)) &&
         (((param_1 != '\0' || ((*(byte *)(iVar4 + 0x1c) & 2) != 0)) || (*plVar5 == local_e)))) {
        local_8 = *(uint *)(iVar4 + 0x1c);
        if ((local_8 & 4) != 0) {
          FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
          puVar8 = (uint *)&UINT_1628_1608;
          FUN_1608_6fbe((int)*plVar5,(uint *)((ulong)*plVar5 >> 0x10));
        }
        local_38 = 8;
        local_32 = 4;
        local_36 = 0x8c;
        local_30 = (undefined4 *)local_26;
        puVar2 = (undefined2 *)*(undefined2 **)*(undefined4 *)(iVar4 + 0x18);
        (*(code *)*puVar2)(puVar8,*(undefined4 *)(iVar4 + 0x18),0xff42,local_3e);
        if ((local_8 & 4) != 0) {
          puVar8 = (uint *)&UINT_1628_1608;
          FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
        }
      }
      iVar6 = iVar6 + 10;
      local_a = local_a + -1;
    } while (local_a != 0);
  }
  return;
}



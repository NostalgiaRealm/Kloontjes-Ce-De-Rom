
/* ==== FUN_15f8_e524 @ 15f8:e524 ==== 
 * signature: undefined __stdcall16far FUN_15f8_e524(int param_1, undefined2 * param_2)
 * body: 15f8:e524-15f8:e72a;15f8:e72c-15f8:e743
 */

void __stdcall16far FUN_15f8_e524(int param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 *puVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 unaff_SS;
  undefined2 *puVar11;
  uint *puVar12;
  undefined2 uVar14;
  undefined4 uVar13;
  undefined2 local_134;
  undefined4 local_132;
  byte local_12e [262];
  undefined2 local_28;
  undefined2 local_26;
  undefined2 *local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined2 *local_1c;
  undefined2 uStack_1a;
  undefined2 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_134 = 0;
  iVar6 = 0x44;
  puVar8 = &local_132;
  while( true ) {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)puVar8 = 0;
  local_18 = param_2;
  puVar11 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,param_2);
  uStack_1a = (undefined2)((ulong)puVar11 >> 0x10);
  puVar3 = (undefined2 *)puVar11;
  local_134 = *puVar11;
  local_28 = puVar3[1];
  if (puVar3[1] == 0) {
    uVar9 = local_134;
    iVar6 = FINDRESOURCE();
    if (iVar6 == 0) {
      return;
    }
    uVar13 = CONCAT22(uVar9,local_134);
    SIZEOFRESOURCE();
    uVar9 = local_134;
    pcVar5 = (code *)LOADRESOURCE(0x1778,iVar6);
    local_8 = (code *)CONCAT22(local_8._2_2_,pcVar5);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    local_132 = (char *)LOCKRESOURCE(0x1778,pcVar5,uVar9,uVar13);
  }
  else {
    local_8 = (code *)GETPROCADDRESS();
    local_14 = (code *)GETPROCADDRESS(0x1778,0xbfd2,(uint *)&UINT_1628_1620);
    uVar9 = puVar3[2];
    local_10 = (code *)GETPROCADDRESS();
    uVar14 = puVar3[2];
    local_c = (code *)GETPROCADDRESS(0x1778,0xbffc,(uint *)&UINT_1628_1620);
    uVar13 = CONCAT22(uVar14,puVar3[2]);
    local_20 = (code *)GETPROCADDRESS();
    if ((((local_8 == (code *)0x0) || (local_14 == (code *)0x0)) || (local_10 == (code *)0x0)) ||
       ((local_c == (code *)0x0 || (local_20 == (code *)0x0)))) goto LAB_15f8_e732;
    local_4 = (*(code *)local_8)(0x1778,local_134,uVar13,uVar9);
    if (local_4 == 0) {
      return;
    }
    (*(code *)local_14)(0x1778,local_4,local_134);
    pcVar5 = (code *)(*(code *)local_10)(0x1778,local_4,local_134);
    local_8 = (code *)CONCAT22(local_8._2_2_,pcVar5);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    local_132 = (char *)(*(code *)local_c)(0x1778,pcVar5);
    local_26 = puVar3[2];
  }
  puVar10 = (uint *)0x1778;
  do {
    pcVar4 = local_132;
    uVar9 = (undefined2)((ulong)local_132 >> 0x10);
    pcVar7 = (char *)local_132 + 1;
    local_132 = (char *)CONCAT22(uVar9,pcVar7);
  } while (*pcVar4 != '\0');
  cVar2 = *pcVar7;
  local_24 = puVar3;
  local_1c = puVar3;
  local_22 = uStack_1a;
  while (cVar2 != '\0') {
    FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_12e),pcVar7,uVar9);
    local_132 = (char *)CONCAT22(local_132._2_2_,(char *)local_132 + local_12e[0] + 1);
    puVar10 = (uint *)&UINT_1628_15f0;
    puVar12 = FUN_15f0_eca0(param_1,(byte *)CONCAT22(unaff_SS,local_12e));
    local_4 = (int)((ulong)puVar12 >> 0x10);
    if (local_4 == 0 && (uint *)puVar12 == (uint *)0x0) break;
    puVar10 = (uint *)&UINT_1628_15f0;
    FUN_15f0_e90c(&local_134,unaff_SS,(undefined *)0xe8c6,(uint *)&UINT_1628_15f8,
                  (undefined4 *)puVar12);
    uVar9 = (undefined2)((ulong)local_132 >> 0x10);
    pcVar7 = (char *)local_132;
    cVar2 = *local_132;
  }
  if (local_1c[1] == 0) {
    GLOBALUNLOCK(puVar10,(code *)local_8);
    FREERESOURCE();
  }
  else {
    (*(code *)local_20)(puVar10,(code *)local_8);
  }
LAB_15f8_e732:
  FUN_1010_0404();
  return;
}



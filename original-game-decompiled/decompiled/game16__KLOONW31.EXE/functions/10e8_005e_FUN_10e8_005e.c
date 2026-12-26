
/* ==== FUN_10e8_005e @ 10e8:005e ==== 
 * signature: uint * __stdcall16far FUN_10e8_005e(char param_1, char param_2, int param_3)
 * body: 10e8:005e-10e8:009e;10e8:00a0-10e8:00ae;10e8:00b0-10e8:0224;10e8:0226-10e8:022c;10e8:022e-10e8:0246;10e8:0248-10e8:0264;10e8:0266-10e8:02da
 */

uint * __stdcall16far FUN_10e8_005e(char param_1,char param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint *unaff_SS;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  char cVar16;
  int *piVar17;
  undefined4 local_1c;
  undefined4 local_10;
  undefined2 uStack_a;
  
  uVar3 = DAT_1628_1da4;
  puVar13 = (uint *)&UINT_1628_1628;
  local_1c = (long *)CONCAT22(DAT_1628_1da4,(long *)0xbd30);
  if (*(long *)0xbd30 != 0) {
    piVar17 = (int *)*(undefined4 *)0xbd30;
    uVar4 = FUN_10a8_1a3e(param_3);
    puVar14 = FUN_15e8_b068((uint *)0x0,'\0',uVar4,piVar17);
    puVar15 = (uint *)((ulong)puVar14 & 0xffff);
    uStack_a = (undefined2)((ulong)puVar14 >> 0x10);
    if (puVar14 != (uint *)0x0) goto LAB_10e8_0096;
  }
  if (param_1 == '\0') {
    uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    iVar8 = (int)*(undefined4 *)*(undefined4 *)0xbcb2 + *(int *)0xbd16;
  }
  else {
    iVar8 = -0x42ea;
    uVar10 = DAT_1628_1da4;
  }
  piVar1 = (int *)*(int *)(iVar8 + 0x10);
  iVar2 = *(int *)(iVar8 + 0x12);
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    uVar11 = (undefined2)((ulong)*(undefined4 *)piVar1 >> 0x10);
    iVar9 = (int)*(undefined4 *)piVar1;
    iVar5 = *(int *)(iVar8 + 0x14) * 0x2a + *(int *)(iVar9 + 0x4a) + iVar9;
    iVar6 = (int)*(undefined4 *)*(undefined4 *)0xbcb2;
    uStack_a = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    uVar4 = iVar6 + *(int *)(iVar8 + 8);
    piVar7 = (int *)(*(int *)(iVar5 + 0x14) + iVar9);
    iVar9 = *(int *)(iVar5 + 0x12);
    local_10 = (int *)CONCAT22(iVar2,piVar1);
    for (; 0 < iVar9; iVar9 = iVar9 + -1) {
      if (*piVar7 == param_3) goto LAB_10e8_0226;
      piVar7 = piVar7 + 1;
      uVar4 = uVar4 + 8;
      puVar13 = unaff_SS;
    }
    uVar4 = *(int *)(iVar8 + 4) + iVar6;
    piVar7 = (int *)(*(int *)(iVar5 + 0xe) + *local_10);
    for (iVar9 = *(int *)(iVar5 + 0xc); 0 < iVar9; iVar9 = iVar9 + -1) {
      if (*piVar7 == param_3) goto LAB_10e8_0226;
      piVar7 = piVar7 + 1;
      uVar4 = uVar4 + 8;
      puVar13 = unaff_SS;
    }
    uVar12 = (undefined2)((ulong)*(undefined4 *)local_10 >> 0x10);
    iVar9 = (int)*(undefined4 *)local_10;
    piVar7 = (int *)(iVar9 + *(int *)(iVar9 + 0x3e));
    for (iVar9 = *(int *)(iVar9 + 0x3c); 0 < iVar9; iVar9 = iVar9 + -1) {
      if (*piVar7 == param_3) {
        if (*(long *)(iVar8 + 0x1a) == 0) {
          return (uint *)0x0;
        }
        piVar17 = (int *)*(long *)(iVar8 + 0x1a);
        goto LAB_10e8_029c;
      }
      piVar7 = piVar7 + 1;
      puVar13 = unaff_SS;
    }
    piVar7 = (int *)(*(int *)(iVar5 + 0x1a) + *local_10);
    for (iVar9 = *(int *)(iVar5 + 0x18); 0 < iVar9; iVar9 = iVar9 + -1) {
      if (*piVar7 == param_3) goto LAB_10e8_0253;
      piVar7 = piVar7 + 1;
      puVar13 = unaff_SS;
    }
  }
  if ((param_2 != '\0') && ((*(byte *)(iVar8 + 0x20) & 4) != 0)) {
LAB_10e8_0253:
    puVar15 = FUN_1068_051e('\x01',param_3);
    return puVar15;
  }
  if (param_2 == '\0') {
    puVar14 = FUN_1068_051e('\0',param_3);
    puVar15 = (uint *)((ulong)puVar14 & 0xffff);
    uStack_a = (undefined2)((ulong)puVar14 >> 0x10);
    if (puVar14 != (uint *)0x0) goto LAB_10e8_0096;
    piVar17 = (int *)*(undefined4 *)0xbcd6;
    uVar4 = FUN_10a8_1a3e(param_3);
    cVar16 = '\0';
  }
  else {
    if (*local_1c == 0) {
      puVar15 = FUN_15e8_afbc(0x18,0xf);
      iVar8 = (int)((ulong)puVar15 >> 0x10);
      *(uint **)local_1c = (uint *)puVar15;
      *(int *)0xbd32 = iVar8;
      if (iVar8 == 0 && (int)*local_1c == 0) {
        return (uint *)0x0;
      }
    }
    piVar17 = (int *)*local_1c;
LAB_10e8_029c:
    uVar4 = FUN_10a8_1a3e(param_3);
    cVar16 = '\x01';
  }
  puVar15 = FUN_15e8_b068((uint *)0x0,cVar16,uVar4,piVar17);
  return puVar15;
LAB_10e8_0226:
  puVar15 = (uint *)(ulong)uVar4;
LAB_10e8_0096:
  return (uint *)CONCAT22(uStack_a,(uint *)puVar15);
}



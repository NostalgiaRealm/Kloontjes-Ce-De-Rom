
/* ==== FUN_15f8_8c3a @ 15f8:8c3a ==== 
 * signature: undefined __stdcall16far FUN_15f8_8c3a(char param_1, char param_2)
 * body: 15f8:8c3a-15f8:8cb4;15f8:8cb6-15f8:8d9c;15f8:8d9e-15f8:8df4
 */

void __stdcall16far FUN_15f8_8c3a(char param_1,char param_2)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int extraout_DX;
  int iVar10;
  long *plVar11;
  undefined2 unaff_SS;
  byte local_118 [248];
  long local_20;
  long *local_1c;
  int local_14;
  uint *local_12;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  cVar4 = FUN_11d8_0888();
  iVar9 = (int)cVar4 >> 0xf;
  local_a = (long)(int)cVar4;
  if (*(int *)0xbd90 < 0) {
    uVar5 = FUN_1150_004c();
    iVar9 = (int)uVar5 >> 0xf;
    local_a = CONCAT22(local_a._2_2_ + iVar9 + (uint)CARRY2((uint)local_a,uVar5),
                       (uint)local_a + uVar5);
  }
  else {
    local_a = local_a + DAT_1620_bd8e;
    DAT_1620_bd8e = -1;
  }
  if ((DAT_1620_bd8a == (uint *)0x0) && (param_2 != '\0')) {
    FUN_11d8_0b50(local_118,unaff_SS);
    local_12 = FUN_10a0_18f8((byte *)CONCAT22(unaff_SS,local_118));
    iVar9 = (int)((ulong)local_12 >> 0x10);
  }
  else {
    local_12 = DAT_1620_bd8a;
    DAT_1620_bd8a = (uint *)0x0;
  }
  iVar8 = DAT_1620_bd84 + 1;
  local_14 = DAT_1620_bd84;
  DAT_1620_bd84 = iVar8;
  if (DAT_1620_bd80 <= iVar8) {
    DAT_1620_bd84 = 0;
  }
  if (DAT_1620_bd82 == DAT_1620_bd84) {
    piVar3 = (int *)*(undefined4 *)0xbd86;
    iVar9 = ((int *)piVar3)[1];
    plVar6 = (long *)(*piVar3 + *(int *)0xbd82 * 0xc + 0x14);
    plVar11 = &local_20;
    for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
      plVar2 = plVar11;
      plVar11 = plVar11 + 1;
      plVar1 = plVar6;
      plVar6 = plVar6 + 1;
      *plVar2 = *plVar1;
    }
    FUN_1058_0774(local_1c);
    iVar9 = extraout_DX;
    if (-1 < local_20) {
      local_6 = FUN_14f0_0658(local_20);
      iVar9 = (int)((ulong)local_6 >> 0x10);
      iVar8 = 0;
      if (0 < *(int *)0xbd80) {
        iVar10 = 0;
        do {
          plVar1 = (long *)(iVar10 + (int)*DAT_1620_bd86 + 0x14);
          *plVar1 = *plVar1 - local_6;
          iVar10 = iVar10 + 0xc;
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_1620_bd80);
      }
    }
    DAT_1620_bd82 = DAT_1620_bd82 + 1;
    if (DAT_1620_bd80 <= DAT_1620_bd82) {
      DAT_1620_bd82 = 0;
    }
  }
  if (param_1 == '\0') {
    uVar7 = 0xffff;
    iVar9 = -1;
  }
  else {
    uVar7 = FUN_11d8_09ca();
  }
  local_e = CONCAT22(iVar9,uVar7);
  piVar3 = (int *)*(undefined4 *)0xbd86;
  iVar9 = ((int *)piVar3)[1];
  iVar8 = *piVar3 + local_14 * 0xc;
  *(undefined4 *)(iVar8 + 0x14) = local_e;
  *(long *)(iVar8 + 0x18) = (long)local_12;
  *(long *)(iVar8 + 0x1c) = local_a;
  return;
}



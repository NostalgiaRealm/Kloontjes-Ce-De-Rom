
/* ==== FUN_15f0_cdec @ 15f0:cdec ==== 
 * signature: undefined __stdcall16far FUN_15f0_cdec(long * param_1)
 * body: 15f0:cdec-15f0:cf6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_cdec(long *param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  uint *unaff_SS;
  uint *puVar11;
  undefined4 local_e;
  long *local_a;
  int local_4;
  
  *(undefined4 *)((int)*param_1 + 4) = 2;
  uVar5 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 8);
  if (*(long *)((int)uVar5 + 0x18) != 0) {
    local_e = 6;
    local_a = param_1;
    puVar10 = (undefined2 *)0x1068;
    FUN_1068_033c((byte *)&local_e,unaff_SS);
    if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
      cVar6 = '\x01';
    }
    else {
      puVar10 = (undefined2 *)0x12e0;
      uVar7 = FUN_12e0_04f8(8);
      cVar6 = (char)uVar7;
    }
    puVar11 = (uint *)&UINT_1628_1628;
    if (cVar6 != '\0') {
      uVar9 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
      *puVar1 = _DAT_1620_bcbe;
      puVar1[1] = _DAT_1620_bcc2;
      _DAT_1620_bcba = _DAT_1620_bcba + 8;
      puVar11 = unaff_SS;
    }
    _DAT_1620_bcbe = local_e;
    _DAT_1620_bcc2 = local_a;
    if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
      local_4 = 1;
    }
    else {
      puVar10 = (undefined2 *)0x12e0;
      uVar7 = FUN_12e0_04f8(8);
      local_4 = (int)(char)uVar7;
    }
    if (local_4 != 0) {
      uVar9 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
      *puVar1 = _DAT_1620_bcbe;
      puVar1[1] = _DAT_1620_bcc2;
      _DAT_1620_bcba = _DAT_1620_bcba + 8;
      _DAT_1620_bcbe = 4;
      puVar11 = unaff_SS;
    }
    *(undefined4 *)0xbcc2 = 1;
    cVar6 = FUN_15f0_cd8e(0x1bd,(long *)param_1,(int)((ulong)param_1 >> 0x10));
    if (cVar6 == '\0') {
      FUN_11c8_0062();
      puVar10 = (undefined2 *)&DAT_1628_11c8;
      FUN_11c8_0062();
    }
    uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar8 = (int)*param_1;
    puVar1 = (undefined4 *)*(int *)(iVar8 + 0xc);
    local_4 = *(int *)(iVar8 + 0xe);
    if (local_4 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar4 = (undefined2 *)((int)*puVar1 + 8);
      (*(code *)*puVar4)(puVar10,puVar1,local_4);
    }
  }
  uVar5 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 8);
  plVar2 = (long *)((int)uVar5 + 0xc);
  *plVar2 = *plVar2 + -1;
  puVar3 = (undefined4 *)*(undefined4 *)((int)*param_1 + 8);
  FUN_10c8_0060((undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  FUN_1058_0774(param_1);
  return;
}



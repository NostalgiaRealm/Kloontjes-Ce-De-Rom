
/* ==== FUN_15f0_aa78 @ 15f0:aa78 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_aa78(char param_1, undefined4 * param_2, undefined4 * param_3, ulong param_4, uint param_5, int param_6)
 * body: 15f0:aa78-15f0:ac28;15f0:ac2a-15f0:ace2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __stdcall16far
FUN_15f0_aa78(char param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,uint param_5,
             int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  uint *puVar10;
  undefined2 local_16;
  undefined2 uStack_14;
  int local_e;
  int local_c;
  undefined4 local_6;
  
  uVar2 = DAT_1620_bd4c;
  local_16 = 0;
  uStack_14 = 0;
  bVar9 = 0xfffe < (uint)DAT_1620_bd9a;
  DAT_1620_bd9a._0_2_ = (uint)DAT_1620_bd9a + 1;
  DAT_1620_bd9a._2_2_ = DAT_1620_bd9a._2_2_ + (uint)bVar9;
  DAT_1620_bd4c = 0;
  if (param_6 < 0) {
    FUN_14f0_013c();
    local_16 = 0x7da;
    uStack_14 = 0x8004;
    iVar3 = DAT_1620_bd3e;
    goto code_r0x15f0acc1;
  }
  if ((-1 < (long)param_4) && ((0xffff < (long)param_4 || ((int)param_4 != 0)))) {
    local_6 = param_3;
    local_c = (int)param_4;
    local_e = param_4._2_2_ + -1 + (uint)((int)param_4 != 0);
    do {
      if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
        cVar4 = '\x01';
      }
      else {
        uVar5 = FUN_12e0_04f8(8);
        cVar4 = (char)uVar5;
      }
      if (cVar4 != '\0') {
        uVar8 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
        puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
        *puVar1 = _DAT_1620_bcbe;
        puVar1[1] = _DAT_1620_bcc2;
        _DAT_1620_bcba = _DAT_1620_bcba + 8;
      }
      _DAT_1620_bcbe = *local_6;
      _DAT_1620_bcc2 = ((undefined4 *)local_6)[1];
      FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
      local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6 + 2);
      local_c = local_c + -1;
    } while ((local_c != 0) || (local_e = local_e + -1, -1 < local_e));
  }
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar4 = '\x01';
  }
  else {
    uVar5 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar5;
  }
  if (cVar4 != '\0') {
    uVar8 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
  }
  iVar3 = DAT_1620_bd3e;
  _DAT_1620_bcc2 = param_4;
  if (param_2 != (undefined4 *)0x0) {
    _DAT_1620_bcc2 = param_4 | 0x80000000;
  }
  if (param_1 == '\0') {
    uVar8 = FUN_15f0_7868(param_5);
    if ((char)uVar8 != '\0') {
      if ((DAT_1620_bd3e == 2) && (FUN_15f0_8362(0,0,2), DAT_1620_bd3e == 8)) {
        local_16 = 1;
        uStack_14 = 0x8004;
      }
      goto LAB_15f0_ac60;
    }
  }
  else {
    puVar10 = FUN_15e8_b068((uint *)0x0,'\0',param_5,(int *)*(undefined4 *)0xbcda);
    if (puVar10 != (uint *)0x0) {
      FUN_15f0_7522(((uint *)puVar10)[2]);
LAB_15f0_ac60:
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = _DAT_1620_bcbe;
        ((undefined4 *)param_2)[1] = _DAT_1620_bcc2;
        FUN_1058_0000();
      }
      goto code_r0x15f0acc1;
    }
  }
  if (-1 < (long)param_4) {
    local_6._2_2_ = (int)(param_4 + 1 >> 0x10);
    iVar7 = (int)(param_4 + 1);
    iVar6 = local_6._2_2_ + -1 + (uint)(iVar7 != 0);
    do {
      do {
        FUN_11c8_0062();
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  local_16 = 0xbc9;
  uStack_14 = 0x8004;
code_r0x15f0acc1:
  DAT_1620_bd3e = iVar3;
  FUN_15f0_aa5a();
  uVar8 = *(undefined2 *)0x1dae;
  *(undefined4 *)0xbd4c = uVar2;
  *(long *)0xbd9a = *(long *)0xbd9a + -1;
  return CONCAT22(uStack_14,local_16);
}



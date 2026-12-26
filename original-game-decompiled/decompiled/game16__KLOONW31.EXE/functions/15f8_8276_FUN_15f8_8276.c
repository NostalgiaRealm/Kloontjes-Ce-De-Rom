
/* ==== FUN_15f8_8276 @ 15f8:8276 ==== 
 * signature: undefined __stdcall16far FUN_15f8_8276(int * param_1, undefined4 * param_2)
 * body: 15f8:8276-15f8:8408;15f8:840a-15f8:8479
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_15f8_8276(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar6 = (int *)param_1;
  if (piVar6[2] < 1) {
    *param_2 = 4;
    ((undefined4 *)param_2)[1] = (long)*param_1;
    return;
  }
  local_4 = 1;
  local_8 = (long *)CONCAT22(DAT_1628_1dc0,(long *)0xbcba);
  local_c = (long *)CONCAT22(DAT_1628_1dc0,(long *)0xbcb6);
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar4 = '\x01';
  }
  else {
    uVar5 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar5;
  }
  if (cVar4 != '\0') {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbcb2 + (int)*local_8);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    *local_8 = *local_8 + 8;
    _DAT_1620_bcbe = 4;
  }
  uVar8 = DAT_1628_1dc0;
  local_10 = (undefined4 *)CONCAT22(DAT_1628_1dc0,(undefined4 *)0xbcbe);
  *(undefined4 *)0xbcbe = 4;
  uVar3 = DAT_1628_1dc0;
  iVar2 = piVar6[1];
  local_14 = (int *)CONCAT22(DAT_1628_1dc0,(int *)0xbcc2);
  *(int *)0xbcc2 = piVar6[2];
  *(int *)0xbcc4 = iVar2;
  if (0 < piVar6[4]) {
    if (*local_8 + 8 < *local_c) {
      cVar4 = '\x01';
    }
    else {
      uVar5 = FUN_12e0_04f8(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
      puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbcb2 + (int)*local_8);
      *puVar1 = *(undefined4 *)0xbcbe;
      puVar1[1] = *(undefined4 *)0xbcc2;
      *local_8 = *local_8 + 8;
      *(undefined4 *)0xbcbe = 4;
    }
    *local_10 = 4;
    iVar2 = piVar6[3];
    *local_14 = piVar6[4];
    *(int *)0xbcc4 = iVar2;
    local_4 = 2;
  }
  if (*local_8 + 8 < *local_c) {
    cVar4 = '\x01';
  }
  else {
    uVar5 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar5;
  }
  if (cVar4 != '\0') {
    uVar7 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
  }
  *local_10 = 4;
  *local_14 = local_4;
  *(undefined2 *)0xbcc4 = 0x8000;
  FUN_15f0_21c4();
  *param_2 = *(undefined4 *)0xbcbe;
  ((undefined4 *)param_2)[1] = *(undefined4 *)0xbcc2;
  FUN_1058_0000();
  return;
}



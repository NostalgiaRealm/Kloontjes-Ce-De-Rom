
/* ==== FUN_15f0_37e4 @ 15f0:37e4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_37e4(undefined4 * param_1, undefined4 * param_2)
 * body: 15f0:37e4-15f0:381c;15f0:381e-15f0:388a;15f0:388c-15f0:396a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_37e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  uint *unaff_SS;
  uint *puVar6;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (long *)CONCAT22(DAT_1628_1d98,(long *)0xbcba);
  local_a = (long *)CONCAT22(DAT_1628_1d98,(long *)0xbcb6);
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  puVar6 = (uint *)&UINT_1628_1628;
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar6 = unaff_SS;
  }
  local_e = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1628_1d98,(undefined4 *)0xbcc2);
  *(undefined4 *)0xbcc2 = ((undefined4 *)param_2)[1];
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar6 = unaff_SS;
  }
  *local_e = *param_2;
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar6 = unaff_SS;
  }
  *local_e = 0x80000002;
  FUN_15f0_21c4();
  if (*(int *)0xbd42 == 0) {
    puVar2 = *(undefined2 **)*local_e;
    *puVar2 = 0xb4f0;
    ((undefined2 *)puVar2)[1] = (uint *)&UINT_1628_1620;
    *param_1 = _DAT_1620_bcbe;
    ((undefined4 *)param_1)[1] = _DAT_1620_bcc2;
    FUN_1058_0000();
  }
  return;
}



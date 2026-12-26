
/* ==== FUN_15f0_3084 @ 15f0:3084 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3084(undefined4 * param_1, undefined4 * param_2)
 * body: 15f0:3084-15f0:30bc;15f0:30be-15f0:312a;15f0:312c-15f0:31f0;15f0:31f2-15f0:3254;15f0:3256-15f0:32d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_3084(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint *unaff_SS;
  uint *puVar8;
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
  puVar8 = (uint *)&UINT_1628_1628;
  if (cVar3 != '\0') {
    uVar6 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar5 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar5 = _DAT_1620_bcbe;
    puVar5[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar8 = unaff_SS;
  }
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  local_e = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1628_1d98,(undefined4 *)0xbcc2);
  *(undefined4 *)0xbcc2 = puVar5[1];
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    uVar7 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar8 = unaff_SS;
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
    uVar7 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar8 = unaff_SS;
  }
  *local_e = puVar5[3];
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    uVar7 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar8 = unaff_SS;
  }
  *local_e = puVar5[2];
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    uVar4 = FUN_12e0_04f8(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    uVar6 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar5 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar5 = _DAT_1620_bcbe;
    puVar5[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar8 = unaff_SS;
  }
  *local_e = 0x80000004;
  FUN_15f0_21c4();
  if (*(int *)0xbd42 == 0) {
    puVar2 = *(undefined2 **)*local_e;
    *puVar2 = 0xb4c0;
    ((undefined2 *)puVar2)[1] = (uint *)&UINT_1628_1620;
    *param_1 = _DAT_1620_bcbe;
    ((undefined4 *)param_1)[1] = _DAT_1620_bcc2;
    FUN_1058_0000();
  }
  return;
}



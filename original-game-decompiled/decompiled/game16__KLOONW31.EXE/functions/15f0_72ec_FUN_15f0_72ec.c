
/* ==== FUN_15f0_72ec @ 15f0:72ec ==== 
 * signature: undefined2 __cdecl16far FUN_15f0_72ec(void)
 * body: 15f0:72ec-15f0:7397
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_15f0_72ec(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *unaff_SS;
  uint *puVar5;
  undefined2 local_6;
  
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar2 = '\x01';
  }
  else {
    uVar3 = FUN_12e0_04f8(8);
    cVar2 = (char)uVar3;
  }
  puVar5 = (uint *)&UINT_1628_1628;
  if (cVar2 != '\0') {
    uVar4 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    _DAT_1620_bcba = _DAT_1620_bcba + 8;
    _DAT_1620_bcbe = 4;
    puVar5 = unaff_SS;
  }
  uVar4 = *(undefined2 *)&DAT_1628_1d9c;
  *(undefined4 *)0xbcbe = 4;
  *(undefined4 *)0xbcc2 = 0x80000000;
  FUN_15f0_7030();
  local_6 = 0;
  if (*(long *)0xbcbe == 6) {
    local_6 = *(undefined2 *)0xbcc2;
    FUN_1058_0000();
  }
  return local_6;
}



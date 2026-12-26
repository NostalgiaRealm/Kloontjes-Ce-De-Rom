
/* ==== FUN_1058_0a8a @ 1058:0a8a ==== 
 * signature: undefined __cdecl16far FUN_1058_0a8a(void)
 * body: 1058:0a8a-1058:0b82;1058:0b84-1058:0bff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1058_0a8a(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_e;
  long local_6;
  
  if (-1 < DAT_1620_bd16) {
    local_6 = _DAT_1620_bd1a;
    if (_DAT_1620_bd1a < DAT_1620_bd16) {
      do {
        uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
        iVar8 = (int)*(undefined4 *)*(undefined4 *)0xbcb2;
        FUN_1058_078a(*(long *)(iVar8 + (int)local_6),
                      (long *)*(undefined4 *)(iVar8 + (int)local_6 + 4));
        local_6 = local_6 + 8;
      } while (local_6 < *(long *)0xbd16);
    }
    FUN_1058_0880((long *)*(undefined4 *)0xbd26);
    if ((*(int *)0xbd32 != 0 || (long *)*(int *)0xbd30 != (long *)0x0) &&
       ((*(byte *)0xbd36 & 0x20) != 0)) {
      FUN_10d8_0324((long *)CONCAT22(*(int *)0xbd32,(long *)*(int *)0xbd30));
    }
    uVar9 = DAT_1628_1da4;
    cVar1 = *(char *)0xbd3a;
    *(undefined4 *)0xbcba = *(undefined4 *)0xbd1a;
    piVar4 = (int *)*(undefined4 *)0xbcb2;
    iVar8 = ((int *)piVar4)[1];
    puVar5 = (undefined4 *)0xbd16;
    puVar7 = (undefined4 *)(*piVar4 + *(int *)0xbd16);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar3 = puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar3 = *puVar2;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)puVar7;
    local_e = (int *)CONCAT22(uVar9,(int *)0xbd3e);
    if (*(int *)0xbd3e < 8) {
      iVar8 = *(int *)0xbd40;
      if (((iVar8 < 4) || (SBORROW2(iVar8,4))) || (1 < iVar8 + -4)) {
        iVar8 = *(int *)0xbd34;
      }
      *local_e = iVar8;
    }
    if (*(int *)0xbd2c != *(int *)0xbcfc) {
      FUN_1058_083e(*(int *)0xbd2c);
    }
    if (cVar1 == '\0') {
      if (*(long *)0xbcbe != 0) {
        FUN_1058_078a(*(long *)0xbd76,(long *)*(undefined4 *)0xbd7a);
        DAT_1620_bd76 = _DAT_1620_bcbe;
        DAT_1620_bd7a = _DAT_1620_bcc2;
      }
      FUN_1058_0000();
      return;
    }
    if (_DAT_1620_bcbe == 0) {
      _DAT_1620_bcbe = 2;
    }
  }
  return;
}



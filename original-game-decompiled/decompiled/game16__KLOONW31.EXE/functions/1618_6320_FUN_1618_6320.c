
/* ==== FUN_1618_6320 @ 1618:6320 ==== 
 * signature: undefined __cdecl16far FUN_1618_6320(void)
 * body: 1618:6320-1618:6508
 */

void __cdecl16far FUN_1618_6320(void)

{
  byte bVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint local_a;
  
  iVar7 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
  if ((*(int *)0xbcb8 < iVar7) ||
     ((*(int *)0xbcb8 <= iVar7 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
    uVar5 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar5;
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 != '\0') {
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar2)[1];
    puVar9 = (undefined2 *)(*piVar2 + *(int *)0xbcba);
    *puVar9 = DAT_1620_bcbe;
    puVar9[1] = DAT_1620_bcc0;
    puVar9[2] = DAT_1620_bcc2;
    puVar9[3] = DAT_1620_bcc4;
    uVar3 = DAT_1628_2046;
    puVar10 = (uint *)0xbcba;
    uVar5 = *puVar10;
    *puVar10 = *puVar10 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar5);
    uVar3 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar3 = DAT_1628_2046;
  iVar7 = *(int *)0xbd22;
  puVar10 = (uint *)0xbd22;
  uVar5 = *puVar10;
  *puVar10 = *puVar10 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar5);
  uVar3 = DAT_1628_2046;
  piVar2 = (int *)*(undefined4 *)0xbd26;
  bVar1 = *(byte *)(*piVar2 + iVar7);
  local_a = (uint)bVar1;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar7 = *(int *)0xbd22;
    puVar10 = (uint *)0xbd22;
    uVar5 = *puVar10;
    *puVar10 = *puVar10 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar5);
    piVar2 = (int *)*(undefined4 *)0xbd26;
    local_a = CONCAT11(bVar1,*(undefined1 *)(*piVar2 + iVar7));
  }
  puVar10 = FUN_10e8_005e('\0','\0',local_a);
  uVar3 = DAT_1628_2046;
  uVar8 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar6 = (uint *)puVar10;
  if (puVar10 == (uint *)0x0) {
    *(undefined2 *)0xbcbe = 2;
    *(undefined2 *)0xbcc0 = 0;
    uVar3 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = 0;
    *(undefined2 *)0xbcc4 = 0;
  }
  else {
    *(uint *)0xbcbe = *puVar10;
    *(uint *)0xbcc0 = puVar6[1];
    *(uint *)0xbcc2 = puVar6[2];
    *(uint *)0xbcc4 = puVar6[3];
    if ((1 << ((byte)*(undefined2 *)0xbcbe & 0x1f) & 0x262U) != 0) {
      FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
    }
  }
  return;
}



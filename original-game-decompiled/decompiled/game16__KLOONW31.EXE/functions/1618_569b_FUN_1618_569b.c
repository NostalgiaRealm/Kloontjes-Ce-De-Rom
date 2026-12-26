
/* ==== FUN_1618_569b @ 1618:569b ==== 
 * signature: undefined __cdecl16far FUN_1618_569b(void)
 * body: 1618:569b-1618:5839
 */

void __cdecl16far FUN_1618_569b(void)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  
  iVar7 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
  if ((*(int *)0xbcb8 < iVar7) ||
     ((*(int *)0xbcb8 <= iVar7 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
    uVar6 = FUN_12e0_04f8(8);
    cVar5 = (char)uVar6;
  }
  else {
    cVar5 = '\x01';
  }
  if (cVar5 != '\0') {
    piVar3 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar3)[1];
    puVar9 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
    *puVar9 = DAT_1620_bcbe;
    puVar9[1] = DAT_1620_bcc0;
    puVar9[2] = DAT_1620_bcc2;
    puVar9[3] = DAT_1620_bcc4;
    uVar8 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar6);
    uVar8 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar8 = DAT_1628_2046;
  iVar7 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
  uVar8 = DAT_1628_2046;
  piVar3 = (int *)*(undefined4 *)0xbd26;
  *(uint *)0xbcc2 = (uint)*(byte *)(*piVar3 + iVar7);
  *(undefined2 *)0xbcc4 = 0;
  uVar8 = DAT_1628_2046;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar7 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
    piVar3 = (int *)*(undefined4 *)0xbd26;
    bVar2 = *(byte *)(*piVar3 + iVar7);
    uVar8 = *(undefined2 *)0xbcc4;
    uVar6 = FUN_1008_0f18();
    uVar4 = DAT_1628_2046;
    *(uint *)0xbcc2 = uVar6 | bVar2;
    *(undefined2 *)0xbcc4 = uVar8;
  }
  uVar8 = DAT_1628_2046;
  *(undefined2 *)0xbcc2 = *(undefined2 *)0xbcc2;
  *(uint *)0xbcc4 = *(uint *)0xbcc4 | 0x8000;
  return;
}



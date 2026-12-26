
/* ==== FUN_1618_8d24 @ 1618:8d24 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_8d24(void)
 * body: 1618:8d24-1618:8efa
 */

undefined2 __cdecl16far FUN_1618_8d24(void)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  uint local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar4 = DAT_1628_2046;
  iVar7 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
  uVar4 = DAT_1628_2046;
  piVar3 = (int *)*(undefined4 *)0xbd26;
  bVar2 = *(byte *)(*piVar3 + iVar7);
  local_e = (uint)bVar2;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar7 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar6);
    piVar3 = (int *)*(undefined4 *)0xbd26;
    local_e = CONCAT11(bVar2,*(undefined1 *)(*piVar3 + iVar7));
  }
  if (local_e == 0) {
    local_c = DAT_1620_bcbe;
    uStack_a = DAT_1620_bcc0;
    uStack_8 = DAT_1620_bcc2;
    uStack_6 = DAT_1620_bcc4;
  }
  else {
    piVar3 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar3)[1];
    puVar8 = (undefined2 *)(*piVar3 + *(int *)0xbcba + local_e * -8);
    local_c = *puVar8;
    uStack_a = puVar8[1];
    uStack_8 = puVar8[2];
    uStack_6 = puVar8[3];
  }
  FUN_1068_033c((byte *)&local_c,unaff_SS);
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
    puVar8 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
    *puVar8 = DAT_1620_bcbe;
    puVar8[1] = DAT_1620_bcc0;
    puVar8[2] = DAT_1620_bcc2;
    puVar8[3] = DAT_1620_bcc4;
    uVar4 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar6);
    uVar4 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar4 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = local_c;
  *(undefined2 *)0xbcc0 = uStack_a;
  *(undefined2 *)0xbcc2 = uStack_8;
  *(undefined2 *)0xbcc4 = uStack_6;
  return 0xbcbe;
}



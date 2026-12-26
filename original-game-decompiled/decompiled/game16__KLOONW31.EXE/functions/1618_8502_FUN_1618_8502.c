
/* ==== FUN_1618_8502 @ 1618:8502 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_8502(void)
 * body: 1618:8502-1618:86e0
 */

undefined2 __cdecl16far FUN_1618_8502(void)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int *piVar8;
  undefined2 unaff_SS;
  uint local_16;
  int local_14;
  int iStack_12;
  long *plStack_10;
  int iStack_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar6 = DAT_1628_2046;
  iVar7 = *(int *)0xbd22;
  puVar1 = (uint *)0xbd22;
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar5);
  uVar6 = DAT_1628_2046;
  piVar3 = (int *)*(undefined4 *)0xbd26;
  bVar2 = *(byte *)(*piVar3 + iVar7);
  local_16 = (uint)bVar2;
  if ((*(byte *)0xbd3c & 0x40) == 0) {
    iVar7 = *(int *)0xbd22;
    puVar1 = (uint *)0xbd22;
    uVar5 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0xbd24 = *(int *)0xbd24 + (uint)(0xfffe < uVar5);
    piVar3 = (int *)*(undefined4 *)0xbd26;
    local_16 = CONCAT11(bVar2,*(undefined1 *)(*piVar3 + iVar7));
  }
  local_14 = DAT_1620_bcbe;
  iStack_12 = DAT_1620_bcc0;
  plStack_10 = DAT_1620_bcc2;
  iStack_e = DAT_1620_bcc4;
  FUN_1058_0000();
  local_c = 4;
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  cVar4 = '\0';
  uVar5 = FUN_10a8_1a3e(local_16);
  uVar6 = FUN_1618_823d((undefined2 *)CONCAT22(unaff_SS,&local_c),
                        (int *)CONCAT22(unaff_SS,&local_14),uVar5,cVar4);
  if (*(int *)0xbd42 == 0) {
    FUN_1058_078a(CONCAT22(iStack_12,local_14),(long *)CONCAT22(iStack_e,plStack_10));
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
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      iVar7 = ((int *)piVar3)[1];
      piVar8 = (int *)(*piVar3 + *(int *)0xbcba);
      *piVar8 = DAT_1620_bcbe;
      piVar8[1] = DAT_1620_bcc0;
      piVar8[2] = (int)DAT_1620_bcc2;
      piVar8[3] = DAT_1620_bcc4;
      uVar6 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar5);
      uVar6 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar6 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = local_c;
    *(undefined2 *)0xbcc0 = local_a;
    *(undefined2 *)0xbcc2 = local_8;
    *(undefined2 *)0xbcc4 = local_6;
    uVar6 = 0xbcbe;
  }
  return uVar6;
}



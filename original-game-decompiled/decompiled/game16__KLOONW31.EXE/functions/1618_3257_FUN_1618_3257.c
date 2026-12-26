
/* ==== FUN_1618_3257 @ 1618:3257 ==== 
 * signature: undefined __cdecl16far FUN_1618_3257(void)
 * body: 1618:3257-1618:3499
 */

void __cdecl16far FUN_1618_3257(void)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined2 uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char cVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  undefined2 *puVar13;
  
  uVar8 = DAT_1628_2046;
  uVar7 = DAT_1620_bcc4;
  plVar6 = DAT_1620_bcc2;
  uVar5 = DAT_1620_bcc0;
  uVar11 = DAT_1620_bcbe;
  if ((*(int *)0xbcbe == 4) && (*(int *)0xbcc0 == 0)) {
    iVar12 = *(int *)0xbcc2;
    iVar2 = *(int *)0xbcc4;
    *(int *)0xbcc2 = -iVar12;
    *(int *)0xbcc4 = -(iVar2 + (uint)(iVar12 != 0));
  }
  else if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
    uVar8 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = 0;
    *(undefined2 *)0xbcc4 = 0;
    iVar12 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
    if ((*(int *)0xbcb8 < iVar12) ||
       ((*(int *)0xbcb8 <= iVar12 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
      uVar10 = FUN_12e0_04f8(8);
      cVar9 = (char)uVar10;
    }
    else {
      cVar9 = '\x01';
    }
    if (cVar9 != '\0') {
      piVar4 = (int *)*(undefined4 *)0xbcb2;
      iVar12 = ((int *)piVar4)[1];
      puVar13 = (undefined2 *)(*piVar4 + *(int *)0xbcba);
      *puVar13 = DAT_1620_bcbe;
      puVar13[1] = DAT_1620_bcc0;
      puVar13[2] = DAT_1620_bcc2;
      puVar13[3] = DAT_1620_bcc4;
      uVar8 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar10 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar10);
      uVar8 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar8 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = uVar11;
    *(undefined2 *)0xbcc0 = uVar5;
    *(undefined2 *)0xbcc2 = plVar6;
    *(undefined2 *)0xbcc4 = uVar7;
    FUN_1618_2861(6,(undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4);
  }
  else {
    uVar11 = FUN_1240_014a((byte *)0xbcbe,(uint *)&UINT_1628_1620);
    if ((char)uVar11 == '\0') {
      if ((1 << ((byte)*(undefined2 *)0xbcbe & 0x1f) & 0x262U) != 0) {
        FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),
                      (long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2));
      }
      uVar11 = DAT_1628_2046;
      iVar12 = *(int *)0xbcc2;
      iVar2 = *(int *)0xbcc4;
      *(int *)0xbcc2 = -iVar12;
      *(int *)0xbcc4 = -(iVar2 + (uint)(iVar12 != 0));
      uVar11 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    else {
      *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
           -*(double *)*(undefined4 *)*(undefined2 *)0xbcc2;
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
    }
  }
  return;
}



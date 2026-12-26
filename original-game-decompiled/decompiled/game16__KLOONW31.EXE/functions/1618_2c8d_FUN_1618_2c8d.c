
/* ==== FUN_1618_2c8d @ 1618:2c8d ==== 
 * signature: undefined FUN_1618_2c8d(void)
 * body: 1618:2c8d-1618:2d9f;1618:2da3-1618:2dc5
 */

void FUN_1618_2c8d(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  
  FUN_1058_078a(CONCAT22(*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6)),
                (long *)CONCAT22(*(undefined2 *)(unaff_BP + 0xc),
                                 (long *)*(undefined2 *)(unaff_BP + 10)));
  FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),(long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2))
  ;
  uVar6 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  uVar6 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = 4;
  *(undefined2 *)0xbcc0 = 0;
  uVar6 = DAT_1628_2046;
  iVar3 = *(int *)(unaff_BP + 0xe);
  if (iVar3 == 4) {
    lVar7 = FUN_1008_01d2(*(uint *)(unaff_BP + 10),*(int *)(unaff_BP + 0xc),*(uint *)0xbcc2,
                          *(int *)0xbcc4);
    uVar6 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = (int)lVar7;
    *(undefined2 *)0xbcc4 = (int)((ulong)lVar7 >> 0x10);
  }
  else if (iVar3 == 5) {
    uVar2 = *(uint *)(unaff_BP + 10);
    iVar3 = *(int *)(unaff_BP + 0xc);
    uVar4 = *(uint *)0xbcc2;
    iVar5 = *(int *)0xbcc4;
    *(int *)0xbcc2 = uVar2 + *(uint *)0xbcc2;
    *(int *)0xbcc4 = iVar3 + iVar5 + (uint)CARRY2(uVar2,uVar4);
  }
  else if (iVar3 == 6) {
    uVar2 = *(uint *)(unaff_BP + 10);
    iVar3 = *(int *)(unaff_BP + 0xc);
    uVar4 = *(uint *)0xbcc2;
    iVar5 = *(int *)0xbcc4;
    *(int *)0xbcc2 = uVar2 - *(uint *)0xbcc2;
    *(int *)0xbcc4 = (iVar3 - iVar5) - (uint)(uVar2 < uVar4);
  }
  else if (iVar3 == 7) {
    if ((*(int *)0xbcc2 == 0) && (*(int *)0xbcc4 == 0)) {
      FUN_14f0_013c();
    }
    else {
      uVar8 = FUN_1008_0396(*(uint *)(unaff_BP + 10),*(uint *)(unaff_BP + 0xc),*(uint *)0xbcc2,
                            *(uint *)0xbcc4);
      uVar6 = DAT_1628_2046;
      *(undefined2 *)0xbcc2 = (int)uVar8;
      *(undefined2 *)0xbcc4 = (int)((ulong)uVar8 >> 0x10);
    }
  }
  return;
}



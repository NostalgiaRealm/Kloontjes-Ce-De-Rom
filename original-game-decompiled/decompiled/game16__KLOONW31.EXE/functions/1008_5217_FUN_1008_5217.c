
/* ==== FUN_1008_5217 @ 1008:5217 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_5217(void)
 * body: 1008:5217-1008:535b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1008_5217(void)

{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint *unaff_SI;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  char *pcVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined2 in_FPUControlWord;
  longdouble lVar34;
  int iStack0002;
  int iStack0006;
  undefined2 in_stack_0000000a;
  
  puVar29 = (uint *)&DAT_1628_1760;
  for (iVar18 = 4; Var14 = _DAT_1628_1760, iVar18 != 0; iVar18 = iVar18 + -1) {
    puVar3 = puVar29;
    puVar29 = puVar29 + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar3 = *puVar1;
  }
  uVar19 = DAT_1628_1766;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1628_1766._1_1_ = DAT_1628_1766._1_1_ & 0x7f;
  Var15 = _DAT_1628_1760;
  _DAT_1628_1760 = (double)((qword)Var14 & 0x7fffffffffffffff);
  if (((DAT_1628_1760 == 0 && DAT_1628_1762 == 0) && DAT_1628_1764 == 0) && DAT_1628_1766 == 0) {
    _DAT_1628_176c = 0x3001;
    _DAT_1628_1760 = (longdouble)Var15;
    return 1;
  }
  if ((~uVar19 & 0x7ff0) == 0) {
    _DAT_1628_1760 = (longdouble)Var15;
    return 0x10000;
  }
  pcVar7 = (code *)swi(0x3d);
  _DAT_1628_1760 = (longdouble)Var15;
  DAT_1628_1799 = in_FPUControlWord;
  (*pcVar7)();
  DAT_1628_179b._0_1_ = (undefined1)DAT_1628_1799;
  lVar34 = (longdouble)_DAT_1628_1760;
  pcVar7 = (code *)swi(0x3d);
  _DAT_1628_1760 = lVar34;
  (*pcVar7)();
  lVar12 = (ulong)DAT_1628_1768 * 0x4d10 + (ulong)((DAT_1628_1768 >> 8) * 0x4d);
  uVar19 = (uint)lVar12;
  iStack0002 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar19,(uint)DAT_1628_1766._1_1_ * 0x9a)
               + -0x1343) - (uint)(uVar19 + (uint)DAT_1628_1766._1_1_ * 0x9a < 0x12f4);
  FUN_1008_65f1();
  iVar18 = iStack0002;
  DAT_1628_1797 =
       (uint)(_DAT_1008_51c9 < lVar34) << 8 | (uint)(NAN(_DAT_1008_51c9) || NAN(lVar34)) << 10 |
       (uint)(_DAT_1008_51c9 == lVar34) << 0xe;
  pcVar7 = (code *)swi(0x3d);
  (*pcVar7)();
  if ((DAT_1628_1797 & 0x4100) != 0) {
    iVar18 = iVar18 + 1;
    lVar34 = _DAT_1008_51d3 * lVar34;
  }
  pcVar7 = (code *)swi(0x3d);
  _DAT_1628_1760 = lVar34;
  iStack0006 = iVar18;
  (*pcVar7)();
  bVar31 = false;
  bVar17 = 0;
  uVar19 = DAT_1628_1760;
  uVar21 = DAT_1628_1762;
  uVar28 = DAT_1628_1764;
  uVar23 = DAT_1628_1766;
  for (iVar18 = -(DAT_1628_1768 + 0xc002); iVar18 != 0; iVar18 = iVar18 + -1) {
    uVar25 = uVar23 & 1;
    uVar23 = uVar23 >> 1;
    bVar31 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((uVar19 & 1) != 0,bVar17) >> 1);
    uVar19 = (uint)(CONCAT12((uVar21 & 1) != 0,uVar19) >> 1);
    uVar21 = (uint)(CONCAT12((uVar28 & 1) != 0,uVar21) >> 1);
    uVar28 = (uint)(CONCAT12(uVar25 != 0,uVar28) >> 1);
  }
  uVar27 = uVar19 + 0x39a + (uint)bVar31;
  uVar19 = (uint)(0xfc65 < uVar19 || CARRY2(uVar19 + 0x39a,(uint)bVar31));
  uVar25 = uVar21 + uVar19;
  uVar19 = (uint)CARRY2(uVar21,uVar19);
  uVar21 = uVar28 + uVar19;
  uVar23 = uVar23 + CARRY2(uVar28,uVar19);
  iVar18 = 0x10;
  pcVar16 = (char *)&DAT_1628_176d;
  do {
    pcVar30 = pcVar16;
    iVar20 = iVar18;
    bVar32 = (int)((uint)bVar17 << 8) < 0;
    uVar8 = (ulong)CONCAT12(bVar32,uVar27) << 1;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar31,uVar25) << 1;
    bVar33 = (uVar9 & 0x10000) != 0;
    uVar10 = (ulong)CONCAT12(bVar33,uVar21) << 1;
    bVar13 = (uVar10 & 0x10000) != 0;
    uVar11 = (ulong)CONCAT12(bVar13,uVar23) << 1;
    uVar28 = (uint)((uVar8 & 0xffff | (ulong)bVar32) << 1) | (uint)((char)(bVar17 * '\x02') < '\0');
    uVar26 = (uint)((uVar9 & 0xffff | (ulong)bVar31) << 1) | (uint)((uVar8 & 0x8000) != 0);
    uVar22 = (uint)((uVar10 & 0xffff | (ulong)bVar33) << 1) | (uint)((uVar9 & 0x8000) != 0);
    uVar24 = (uint)((uVar11 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar10 & 0x8000) != 0);
    uVar19 = (uint)CARRY1(bVar17 * '\x04',bVar17);
    uVar4 = uVar28 + uVar27;
    uVar28 = (uint)(CARRY2(uVar28,uVar27) || CARRY2(uVar4,uVar19));
    uVar5 = uVar26 + uVar25;
    uVar26 = (uint)(CARRY2(uVar26,uVar25) || CARRY2(uVar5,uVar28));
    uVar6 = uVar22 + uVar21;
    uVar22 = (uint)(CARRY2(uVar22,uVar21) || CARRY2(uVar6,uVar26));
    bVar33 = CARRY2(uVar24,uVar23);
    uVar24 = uVar24 + uVar23;
    bVar31 = (char)(bVar17 * '\x05') < '\0';
    bVar17 = bVar17 * '\n';
    uVar8 = (ulong)CONCAT12(bVar31,uVar4 + uVar19) << 1;
    uVar27 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar5 + uVar28) << 1;
    uVar25 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar6 + uVar26) << 1;
    uVar21 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar24 + uVar22) << 1;
    uVar23 = (uint)uVar8 | (uint)bVar31;
    *pcVar30 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar33 || CARRY2(uVar24,uVar22))) * '\x02' | (uVar8 & 0x10000) != 0) + 0x30;
    iVar18 = iVar20 + -1;
    pcVar16 = pcVar30 + 1;
  } while (iVar18 != 0);
  iVar20 = iVar20 + -2;
  do {
    if (iVar20 == 0) break;
    iVar20 = iVar20 + -1;
    pcVar2 = pcVar30;
    pcVar30 = pcVar30 + -1;
  } while (*pcVar2 == '0');
  _DAT_1628_176c = CONCAT11(DAT_1628_176d,(char)iVar20 + '\x12');
  return CONCAT22(in_stack_0000000a,1);
}



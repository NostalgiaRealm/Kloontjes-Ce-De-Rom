
/* ==== FUN_1008_57b5 @ 1008:57b5 ==== 
 * signature: undefined __cdecl16near FUN_1008_57b5(void)
 * body: 1008:57b5-1008:594b
 */

void __cdecl16near FUN_1008_57b5(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *unaff_SI;
  uint *unaff_DI;
  bool bVar9;
  
  DAT_1628_18c2 = unaff_SI[4] + unaff_DI[4] + -0x3ffe;
  DAT_1628_18b8 = 0;
  lVar1 = 0;
  if ((*unaff_SI != 0) && (lVar1 = 0, *unaff_DI != 0)) {
    lVar1 = (ulong)*unaff_SI * (ulong)*unaff_DI;
  }
  uVar5 = (uint)((ulong)lVar1 >> 0x10);
  DAT_1628_18b2 = (int)lVar1;
  uVar3 = (ulong)uVar5;
  if ((*unaff_SI != 0) && (uVar3 = (ulong)uVar5, unaff_DI[1] != 0)) {
    lVar1 = (ulong)*unaff_SI * (ulong)unaff_DI[1];
    uVar3 = lVar1 + (ulong)uVar5;
    DAT_1628_18b8 = (uint)CARRY2((uint)((ulong)lVar1 >> 0x10),(uint)CARRY2(uVar5,(uint)lVar1));
  }
  uVar5 = (uint)(uVar3 >> 0x10);
  if ((unaff_SI[1] != 0) && (*unaff_DI != 0)) {
    lVar1 = (ulong)unaff_SI[1] * (ulong)*unaff_DI;
    uVar6 = (uint)((ulong)lVar1 >> 0x10);
    uVar4 = (uint)lVar1;
    uVar7 = (uint)CARRY2((uint)uVar3,uVar4);
    uVar8 = uVar5 + uVar6;
    uVar3 = CONCAT22(uVar8 + uVar7,(uint)uVar3 + uVar4);
    DAT_1628_18b8 = DAT_1628_18b8 + (CARRY2(uVar5,uVar6) || CARRY2(uVar8,uVar7));
  }
  DAT_1628_18b6 = (uint)(uVar3 >> 0x10);
  DAT_1628_18b4 = (uint)uVar3;
  DAT_1628_18ba = 0;
  if ((*unaff_SI != 0) && (unaff_DI[2] != 0)) {
    lVar1 = (ulong)*unaff_SI * (ulong)unaff_DI[2];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b6,uVar5);
    DAT_1628_18b6 = DAT_1628_18b6 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18b8,uVar7);
    uVar7 = DAT_1628_18b8 + uVar7;
    DAT_1628_18b8 = uVar7 + uVar5;
    DAT_1628_18ba = (uint)(bVar9 || CARRY2(uVar7,uVar5));
  }
  if ((unaff_SI[1] != 0) && (unaff_DI[1] != 0)) {
    lVar1 = (ulong)unaff_SI[1] * (ulong)unaff_DI[1];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b6,uVar5);
    DAT_1628_18b6 = DAT_1628_18b6 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18b8,uVar7);
    uVar7 = DAT_1628_18b8 + uVar7;
    DAT_1628_18b8 = uVar7 + uVar5;
    DAT_1628_18ba = DAT_1628_18ba + (bVar9 || CARRY2(uVar7,uVar5));
  }
  if ((unaff_SI[2] != 0) && (*unaff_DI != 0)) {
    lVar1 = (ulong)unaff_SI[2] * (ulong)*unaff_DI;
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b6,uVar5);
    DAT_1628_18b6 = DAT_1628_18b6 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18b8,uVar7);
    uVar7 = DAT_1628_18b8 + uVar7;
    DAT_1628_18b8 = uVar7 + uVar5;
    DAT_1628_18ba = DAT_1628_18ba + (bVar9 || CARRY2(uVar7,uVar5));
  }
  DAT_1628_18bc = 0;
  if (*unaff_SI != 0) {
    lVar1 = (ulong)*unaff_SI * (ulong)unaff_DI[3];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b8,uVar5);
    DAT_1628_18b8 = DAT_1628_18b8 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    uVar7 = DAT_1628_18ba + uVar7;
    DAT_1628_18ba = uVar7 + uVar5;
    DAT_1628_18bc = (uint)(bVar9 || CARRY2(uVar7,uVar5));
  }
  if ((unaff_SI[1] != 0) && (unaff_DI[2] != 0)) {
    lVar1 = (ulong)unaff_SI[1] * (ulong)unaff_DI[2];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b8,uVar5);
    DAT_1628_18b8 = DAT_1628_18b8 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    uVar7 = DAT_1628_18ba + uVar7;
    DAT_1628_18ba = uVar7 + uVar5;
    DAT_1628_18bc = DAT_1628_18bc + (bVar9 || CARRY2(uVar7,uVar5));
  }
  if ((unaff_SI[2] != 0) && (unaff_DI[1] != 0)) {
    lVar1 = (ulong)unaff_SI[2] * (ulong)unaff_DI[1];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b8,uVar5);
    DAT_1628_18b8 = DAT_1628_18b8 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    uVar7 = DAT_1628_18ba + uVar7;
    DAT_1628_18ba = uVar7 + uVar5;
    DAT_1628_18bc = DAT_1628_18bc + (bVar9 || CARRY2(uVar7,uVar5));
  }
  if (*unaff_DI != 0) {
    lVar1 = (ulong)unaff_SI[3] * (ulong)*unaff_DI;
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18b8,uVar5);
    DAT_1628_18b8 = DAT_1628_18b8 + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    uVar7 = DAT_1628_18ba + uVar7;
    DAT_1628_18ba = uVar7 + uVar5;
    DAT_1628_18bc = DAT_1628_18bc + (bVar9 || CARRY2(uVar7,uVar5));
  }
  uVar5 = 0;
  if (unaff_SI[1] != 0) {
    lVar1 = (ulong)unaff_SI[1] * (ulong)unaff_DI[3];
    uVar7 = (uint)((ulong)lVar1 >> 0x10);
    uVar5 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18ba,uVar5);
    DAT_1628_18ba = DAT_1628_18ba + uVar5;
    uVar5 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18bc,uVar7);
    uVar7 = DAT_1628_18bc + uVar7;
    DAT_1628_18bc = uVar7 + uVar5;
    uVar5 = (uint)(bVar9 || CARRY2(uVar7,uVar5));
  }
  if ((unaff_SI[2] != 0) && (unaff_DI[2] != 0)) {
    lVar1 = (ulong)unaff_SI[2] * (ulong)unaff_DI[2];
    uVar8 = (uint)((ulong)lVar1 >> 0x10);
    uVar7 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    DAT_1628_18ba = DAT_1628_18ba + uVar7;
    uVar7 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18bc,uVar8);
    uVar8 = DAT_1628_18bc + uVar8;
    DAT_1628_18bc = uVar8 + uVar7;
    uVar5 = uVar5 + (bVar9 || CARRY2(uVar8,uVar7));
  }
  if (unaff_DI[1] != 0) {
    lVar1 = (ulong)unaff_SI[3] * (ulong)unaff_DI[1];
    uVar8 = (uint)((ulong)lVar1 >> 0x10);
    uVar7 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18ba,uVar7);
    DAT_1628_18ba = DAT_1628_18ba + uVar7;
    uVar7 = (uint)bVar9;
    bVar9 = CARRY2(DAT_1628_18bc,uVar8);
    uVar8 = DAT_1628_18bc + uVar8;
    DAT_1628_18bc = uVar8 + uVar7;
    uVar5 = uVar5 + (bVar9 || CARRY2(uVar8,uVar7));
  }
  uVar7 = 0;
  if (unaff_SI[2] != 0) {
    lVar1 = (ulong)unaff_SI[2] * (ulong)unaff_DI[3];
    uVar8 = (uint)((ulong)lVar1 >> 0x10);
    uVar7 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18bc,uVar7);
    DAT_1628_18bc = DAT_1628_18bc + uVar7;
    uVar7 = (uint)bVar9;
    bVar9 = CARRY2(uVar5,uVar8);
    uVar8 = uVar5 + uVar8;
    uVar5 = uVar8 + uVar7;
    uVar7 = (uint)(bVar9 || CARRY2(uVar8,uVar7));
  }
  if (unaff_DI[2] != 0) {
    lVar1 = (ulong)unaff_SI[3] * (ulong)unaff_DI[2];
    uVar4 = (uint)((ulong)lVar1 >> 0x10);
    uVar8 = (uint)lVar1;
    bVar9 = CARRY2(DAT_1628_18bc,uVar8);
    DAT_1628_18bc = DAT_1628_18bc + uVar8;
    uVar8 = (uint)bVar9;
    bVar9 = CARRY2(uVar5,uVar4);
    uVar4 = uVar5 + uVar4;
    uVar5 = uVar4 + uVar8;
    uVar7 = uVar7 + (bVar9 || CARRY2(uVar4,uVar8));
  }
  uVar3 = (ulong)unaff_SI[3] * (ulong)unaff_DI[3] + CONCAT22(uVar7,uVar5);
  if (-1 < (long)uVar3) {
    DAT_1628_18c2 = unaff_SI[4] + unaff_DI[4] + -0x3fff;
    bVar9 = DAT_1628_18b2 < 0;
    DAT_1628_18b2 = DAT_1628_18b2 << 1;
    uVar2 = (ulong)CONCAT12(bVar9,DAT_1628_18b4) << 1;
    DAT_1628_18b4 = (uint)uVar2 | (uint)bVar9;
    bVar9 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar9,DAT_1628_18b6) << 1;
    DAT_1628_18b6 = (uint)uVar2 | (uint)bVar9;
    bVar9 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar9,DAT_1628_18b8) << 1;
    DAT_1628_18b8 = (uint)uVar2 | (uint)bVar9;
    bVar9 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar9,DAT_1628_18ba) << 1;
    DAT_1628_18ba = (uint)uVar2 | (uint)bVar9;
    bVar9 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar9,DAT_1628_18bc) << 1;
    DAT_1628_18bc = (uint)uVar2 | (uint)bVar9;
    uVar3 = CONCAT22((int)(uVar3 >> 0x10) << 1 | (uint)((uVar3 & 0x8000) != 0),
                     (int)((uVar3 & 0xffff) << 1 | (ulong)((uVar2 & 0x10000) != 0)));
  }
  DAT_1628_18be = (int)uVar3;
  DAT_1628_18c0 = (int)(uVar3 >> 0x10);
  return;
}



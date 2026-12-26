
/* ==== FUN_1008_6691 @ 1008:6691 ==== 
 * signature: undefined __stdcall16near FUN_1008_6691(int * param_1)
 * body: 1008:6684-1008:6792
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1008_6691(int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *in_DX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *unaff_SI;
  int iVar21;
  bool bVar22;
  
  uVar5 = unaff_SI[4];
  if ((uVar5 != 0) && (uVar6 = in_DX[4], uVar6 != 0)) {
    uVar4 = (uVar5 & 0x7fff) + (uVar6 & 0x7fff) + 0xc002;
    if (-1 < (int)uVar4) {
      uVar4 = uVar4 | (uVar5 ^ uVar6) & 0x8000;
      uVar11 = (uint)((ulong)*unaff_SI * (ulong)in_DX[3] >> 0x10);
      uVar5 = (uint)((ulong)*unaff_SI * (ulong)in_DX[3]);
      uVar12 = (uint)((ulong)unaff_SI[1] * (ulong)in_DX[2] >> 0x10);
      uVar6 = (uint)((ulong)unaff_SI[1] * (ulong)in_DX[2]);
      uVar7 = uVar5 + uVar6;
      uVar5 = (uint)CARRY2(uVar5,uVar6);
      uVar20 = uVar11 + uVar12;
      uVar16 = uVar20 + uVar5;
      uVar13 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[1] >> 0x10);
      uVar6 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[1]);
      uVar8 = uVar7 + uVar6;
      uVar6 = (uint)CARRY2(uVar7,uVar6);
      uVar10 = uVar16 + uVar13;
      uVar17 = uVar10 + uVar6;
      uVar14 = (uint)((ulong)unaff_SI[3] * (ulong)*in_DX >> 0x10);
      uVar7 = (uint)((ulong)unaff_SI[3] * (ulong)*in_DX);
      uVar9 = uVar8 + uVar7;
      uVar7 = (uint)CARRY2(uVar8,uVar7);
      uVar8 = uVar17 + uVar14;
      uVar18 = uVar8 + uVar7;
      uVar16 = (uint)(CARRY2(uVar11,uVar12) || CARRY2(uVar20,uVar5)) +
               (uint)(CARRY2(uVar16,uVar13) || CARRY2(uVar10,uVar6)) +
               (uint)(CARRY2(uVar17,uVar14) || CARRY2(uVar8,uVar7));
      uVar11 = (uint)((ulong)unaff_SI[1] * (ulong)in_DX[3] >> 0x10);
      uVar5 = (uint)((ulong)unaff_SI[1] * (ulong)in_DX[3]);
      uVar7 = uVar18 + uVar5;
      uVar5 = (uint)CARRY2(uVar18,uVar5);
      uVar20 = uVar16 + uVar11;
      uVar17 = uVar20 + uVar5;
      uVar12 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[2] >> 0x10);
      uVar6 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[2]);
      uVar8 = uVar7 + uVar6;
      uVar6 = (uint)CARRY2(uVar7,uVar6);
      uVar10 = uVar17 + uVar12;
      uVar18 = uVar10 + uVar6;
      uVar13 = (uint)((ulong)unaff_SI[3] * (ulong)in_DX[1] >> 0x10);
      uVar7 = (uint)((ulong)unaff_SI[3] * (ulong)in_DX[1]);
      uVar14 = uVar8 + uVar7;
      uVar7 = (uint)CARRY2(uVar8,uVar7);
      uVar8 = uVar18 + uVar13;
      uVar19 = uVar8 + uVar7;
      uVar10 = (uint)(CARRY2(uVar16,uVar11) || CARRY2(uVar20,uVar5)) +
               (uint)(CARRY2(uVar17,uVar12) || CARRY2(uVar10,uVar6)) +
               (uint)(CARRY2(uVar18,uVar13) || CARRY2(uVar8,uVar7));
      uVar11 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[3] >> 0x10);
      uVar5 = (uint)((ulong)unaff_SI[2] * (ulong)in_DX[3]);
      uVar20 = uVar19 + uVar5;
      uVar5 = (uint)CARRY2(uVar19,uVar5);
      uVar7 = uVar10 + uVar11;
      uVar8 = uVar7 + uVar5;
      uVar12 = (uint)((ulong)unaff_SI[3] * (ulong)in_DX[2] >> 0x10);
      uVar6 = (uint)((ulong)unaff_SI[3] * (ulong)in_DX[2]);
      uVar13 = uVar20 + uVar6;
      uVar6 = (uint)CARRY2(uVar20,uVar6);
      uVar20 = uVar8 + uVar12;
      uVar2 = (ulong)unaff_SI[3] * (ulong)in_DX[3] +
              CONCAT22((uint)(CARRY2(uVar10,uVar11) || CARRY2(uVar7,uVar5)) +
                       (uint)(CARRY2(uVar8,uVar12) || CARRY2(uVar20,uVar6)),uVar20 + uVar6);
      if (-1 < (long)uVar2) {
        uVar4 = uVar4 - 1;
        bVar22 = (int)uVar9 < 0;
        uVar9 = uVar9 * 2;
        uVar1 = (ulong)CONCAT12(bVar22,uVar14) << 1;
        uVar14 = (uint)uVar1 | (uint)bVar22;
        bVar22 = (uVar1 & 0x10000) != 0;
        uVar1 = (ulong)CONCAT12(bVar22,uVar13) << 1;
        uVar13 = (uint)uVar1 | (uint)bVar22;
        uVar2 = CONCAT22((int)(uVar2 >> 0x10) << 1 | (uint)((uVar2 & 0x8000) != 0),
                         (int)((uVar2 & 0xffff) << 1 | (ulong)((uVar1 & 0x10000) != 0)));
      }
      iVar21 = uVar14 + (0x7fff < uVar9);
      uVar5 = (uint)CARRY2(uVar14,(uint)(0x7fff < uVar9));
      iVar15 = uVar13 + uVar5;
      uVar5 = (uint)CARRY2(uVar13,uVar5);
      lVar3 = uVar2 + uVar5;
      if (CARRY2((uint)(uVar2 >> 0x10),(uint)CARRY2((uint)uVar2,uVar5))) {
        uVar4 = uVar4 + 1;
        lVar3 = CONCAT22(CONCAT11(0x80,(char)((ulong)lVar3 >> 0x10)),(int)lVar3);
      }
      goto LAB_1008_6779;
    }
  }
  uVar4 = 0;
  lVar3 = 0;
  iVar15 = 0;
  iVar21 = 0;
LAB_1008_6779:
  param_1[4] = uVar4;
  param_1[3] = (int)((ulong)lVar3 >> 0x10);
  param_1[2] = (int)lVar3;
  param_1[1] = iVar15;
  *param_1 = iVar21;
  return;
}



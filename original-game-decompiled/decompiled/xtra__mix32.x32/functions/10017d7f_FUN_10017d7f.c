
/* ==== FUN_10017d7f @ 10017d7f ==== 
 * signature: undefined4 __cdecl FUN_10017d7f(byte * param_1, int param_2)
 * body: 10017d7f-10017f7b
 */

undefined4 __cdecl FUN_10017d7f(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
  if (((param_1 == (byte *)0x0) || (pbVar3 = FUN_1001824e(param_1,0x3d), pbVar3 == (byte *)0x0)) ||
     (param_1 == pbVar3)) goto LAB_10017f6f;
  bVar13 = pbVar3[1] == 0;
  if (DAT_1001d108 == DAT_1001d10c) {
    DAT_1001d108 = FUN_10017fd9(DAT_1001d108);
  }
  if (DAT_1001d108 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1001d110 == (undefined4 *)0x0)) {
      if (bVar13) {
        return 0;
      }
      DAT_1001d108 = (int *)FUN_100122ac(4);
      if (DAT_1001d108 != (int *)0x0) {
        *DAT_1001d108 = 0;
        if (DAT_1001d110 == (undefined4 *)0x0) {
          DAT_1001d110 = (undefined4 *)FUN_100122ac(4);
          if (DAT_1001d110 == (undefined4 *)0x0) goto LAB_10017f6f;
          *DAT_1001d110 = 0;
        }
        goto LAB_10017e6b;
      }
    }
    else {
      iVar4 = FUN_1001799d();
      if (iVar4 == 0) goto LAB_10017e6b;
    }
LAB_10017f6f:
    uVar8 = 0xffffffff;
  }
  else {
LAB_10017e6b:
    piVar6 = DAT_1001d108;
    iVar4 = FUN_10017f7c(param_1,(int)pbVar3 - (int)param_1);
    if ((iVar4 < 0) || (*piVar6 == 0)) {
      if (bVar13) {
        return 0;
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      piVar6 = FUN_100180e8(piVar6,iVar4 * 4 + 8);
      if (piVar6 == (int *)0x0) goto LAB_10017f6f;
      piVar6[iVar4] = (int)param_1;
      (piVar6 + iVar4)[1] = 0;
LAB_10017ef7:
      DAT_1001d108 = piVar6;
    }
    else if (bVar13) {
      piVar5 = piVar6 + iVar4;
      iVar2 = *piVar5;
      while (iVar2 != 0) {
        iVar4 = iVar4 + 1;
        *piVar5 = piVar5[1];
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
      }
      piVar6 = FUN_100180e8(piVar6,iVar4 * 4);
      if (piVar6 != (int *)0x0) goto LAB_10017ef7;
    }
    else {
      piVar6[iVar4] = (int)param_1;
    }
    if (param_2 != 0) {
      uVar9 = 0xffffffff;
      pbVar7 = param_1;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      pbVar7 = (byte *)FUN_100122ac(~uVar9 + 1);
      if (pbVar7 != (byte *)0x0) {
        uVar9 = 0xffffffff;
        pbVar11 = param_1;
        do {
          pbVar12 = pbVar11;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pbVar12 = pbVar11 + 1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar12;
        } while (bVar1 != 0);
        uVar9 = ~uVar9;
        pbVar11 = pbVar12 + -uVar9;
        pbVar12 = pbVar7;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pbVar12 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
        }
        pbVar7[(int)pbVar3 - (int)param_1] = 0;
        SetEnvironmentVariableA
                  ((LPCSTR)pbVar7,
                   (LPCSTR)(-(uint)!bVar13 & (uint)(pbVar7 + ((int)pbVar3 - (int)param_1) + 1)));
        FUN_10012223((int)pbVar7);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}



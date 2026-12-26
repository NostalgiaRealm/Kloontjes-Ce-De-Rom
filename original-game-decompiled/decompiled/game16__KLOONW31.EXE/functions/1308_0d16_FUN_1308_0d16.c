
/* ==== FUN_1308_0d16 @ 1308:0d16 ==== 
 * signature: undefined __stdcall16far FUN_1308_0d16(undefined2 param_1, undefined2 param_2, long * param_3, int * param_4, long * param_5, int * param_6)
 * body: 1308:0d16-1308:0d7c;1308:0d7e-1308:0e0a;1308:0e0c-1308:0e93
 */

void __stdcall16far
FUN_1308_0d16(undefined2 param_1,undefined2 param_2,long *param_3,int *param_4,long *param_5,
             int *param_6)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  bool bVar13;
  
  if (*(int *)((int)DAT_1628_2b18 + 6) < 0) {
    iVar5 = *(int *)*param_5;
    if (*(int *)*param_3 == iVar5) {
      if (iVar5 == 0) {
        pbVar10 = (byte *)((int)*param_3 + 0x14);
        iVar6 = 8;
        pbVar8 = (byte *)((int)*param_5 + 0x14);
        bVar12 = false;
        iVar5 = 0;
        bVar13 = true;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pbVar3 = pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar1 = pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar12 = *pbVar1 < *pbVar3;
          bVar13 = *pbVar1 == *pbVar3;
        } while (bVar13);
        if (!bVar13) {
          iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        }
        if (iVar5 == 0) {
          return;
        }
        FUN_1308_0630(8);
        FUN_1308_074a((undefined2 *)
                      CONCAT22((int)((ulong)*param_5 >> 0x10),(undefined2 *)((int)*param_5 + 0x14)),
                      8);
        FUN_1308_06c6();
        param_6 = (int *)CONCAT22((int)((ulong)*param_5 >> 0x10),(int *)((int)*param_5 + 0x14));
        param_4 = (int *)CONCAT22((int)((ulong)*param_3 >> 0x10),(int *)((int)*param_3 + 0x14));
        goto LAB_1308_0d6f;
      }
      if (iVar5 == 2) {
        pbVar10 = (byte *)((int)*param_3 + 0x14);
        iVar6 = 8;
        pbVar8 = (byte *)((int)*param_5 + 0x14);
        bVar12 = false;
        iVar5 = 0;
        bVar13 = true;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pbVar3 = pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar1 = pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar12 = *pbVar1 < *pbVar3;
          bVar13 = *pbVar1 == *pbVar3;
        } while (bVar13);
        if (!bVar13) {
          iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        }
        if (iVar5 == 0) {
          pbVar10 = (byte *)((int)*param_3 + 0x1e);
          iVar6 = 6;
          pbVar8 = (byte *)((int)*param_5 + 0x1e);
          bVar12 = false;
          iVar5 = 0;
          bVar13 = true;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            pbVar3 = pbVar10;
            pbVar10 = pbVar10 + 1;
            pbVar1 = pbVar8;
            pbVar8 = pbVar8 + 1;
            bVar12 = *pbVar1 < *pbVar3;
            bVar13 = *pbVar1 == *pbVar3;
          } while (bVar13);
          if (!bVar13) {
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          }
          if (iVar5 == 0) {
            return;
          }
        }
        FUN_1308_0980(param_5);
      }
    }
    FUN_12c0_0000(param_3,param_5);
  }
  else {
    uVar11 = (undefined2)((ulong)param_6 >> 0x10);
    piVar7 = (int *)param_6;
    iVar5 = 4;
    bVar12 = true;
    piVar9 = (int *)param_4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      piVar4 = piVar9;
      piVar9 = piVar9 + 1;
      piVar2 = piVar7;
      piVar7 = piVar7 + 1;
      bVar12 = *piVar2 == *piVar4;
    } while (bVar12);
    bVar13 = false;
    if (bVar12) {
      bVar13 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar4 = piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar2 = piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        bVar13 = (char)*piVar2 == (char)*piVar4;
      } while (bVar13);
    }
    if (!bVar13) {
      FUN_1308_0630(8);
      FUN_1308_074a(param_6,8);
      FUN_1308_06c6();
LAB_1308_0d6f:
      FUN_1008_05b0(param_4,param_6,8);
      return;
    }
  }
  return;
}



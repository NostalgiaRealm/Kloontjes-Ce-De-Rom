
/* ==== thunk_FUN_1000ff00 @ 100013d4 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ff00(int * param_1)
 * body: 100013d4-100013d8
 * thunk to: FUN_1000ff00
 */

void thunk_FUN_1000ff00(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iStack_10;
  short *psStack_c;
  short *psStack_4;
  
  iVar2 = param_1[9];
  iVar3 = *param_1;
  iVar9 = 0x7fffffff;
  iVar7 = 0;
  if (0 < *(short *)(iVar3 + 6)) {
    iVar4 = (int)*(short *)(iVar3 + 6);
    psVar8 = (short *)(iVar2 + 0x52);
    do {
      iVar6 = (int)*psVar8;
      if (iVar6 <= iVar9) {
        iVar9 = iVar6;
      }
      if (iVar7 <= iVar6) {
        iVar7 = iVar6;
      }
      psVar8 = psVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((iVar7 < 7) && (iVar9 == 0)) && (iStack_10 = 0, 0 < *(short *)(iVar3 + 6))) {
    psStack_c = (short *)(iVar2 + 0x52);
    psStack_4 = (short *)(iVar2 + 2);
    do {
      iVar7 = 0x20;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        iVar9 = (int)*(short *)(iVar3 + 0x5e);
        psVar8 = psStack_4;
        do {
          if (*psVar8 <= iVar7) {
            iVar7 = (int)*psVar8;
          }
          psVar8 = psVar8 + *(short *)(iVar3 + 6);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      sVar1 = *psStack_c;
      iVar7 = (int)(short)((*(short *)(iVar2 + 0x50) + 1) * iVar7 * 2 >> 3) + (int)sVar1;
      if (6 < iVar7) {
        iVar7 = 7;
      }
      sVar5 = (short)iVar7 - sVar1;
      *psStack_c = sVar1 + sVar5;
      sVar1 = *(short *)(iVar2 + 0x50);
      iVar9 = 0;
      iVar7 = iStack_10;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        do {
          psVar8 = (short *)(iVar2 + 2) + iVar7;
          iVar4 = (int)*psVar8 - ((int)sVar5 << 2) / (sVar1 + 1);
          if (iVar4 < 1) {
            iVar4 = 0;
          }
          *psVar8 = (short)iVar4;
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + *(short *)(iVar3 + 6);
        } while (iVar9 < *(short *)(iVar3 + 0x5e));
      }
      psStack_c = psStack_c + 1;
      psStack_4 = psStack_4 + 1;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < *(short *)(iVar3 + 6));
  }
  return;
}



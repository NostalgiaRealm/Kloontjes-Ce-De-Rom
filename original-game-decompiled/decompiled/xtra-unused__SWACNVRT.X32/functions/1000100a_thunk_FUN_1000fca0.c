
/* ==== thunk_FUN_1000fca0 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_1000fca0(int * param_1, int param_2, int param_3)
 * body: 1000100a-1000100e
 * thunk to: FUN_1000fca0
 */

void thunk_FUN_1000fca0(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  undefined2 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iStack_a4;
  undefined4 auStack_9c [39];
  
  psVar1 = (short *)*param_1;
  iVar2 = param_1[9];
  iVar6 = param_1[0xd];
  if (param_3 == 1) {
    thunk_FUN_100224d0(psVar1);
  }
  else {
    *(undefined2 *)(iVar2 + 0x82) = 0x27;
    if (iVar6 != 0) {
      puVar8 = (undefined4 *)(iVar2 + 2);
      puVar12 = auStack_9c;
      for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar8;
      iStack_a4 = 0;
      iVar5 = (int)psVar1[3];
      if (0 < iVar5) {
        do {
          iVar7 = *(int *)(iVar6 + iStack_a4 * 4);
          iVar4 = iVar7 * iVar5 + iStack_a4;
          sVar9 = *(short *)(iVar2 + 0x82);
          if (iVar4 <= sVar9) {
            sVar9 = (short)iVar4;
          }
          *(short *)(iVar2 + 0x82) = sVar9;
          puVar10 = (undefined2 *)(iVar2 + 2 + iVar4 * 2);
          puVar8 = (undefined4 *)(iVar6 + 0xc + (psVar1[0x2f] * iStack_a4 + iVar7) * 4);
          iVar4 = iVar7;
          if (iVar7 < psVar1[0x2f]) {
            do {
              uVar3 = *puVar8;
              puVar8 = puVar8 + 1;
              *puVar10 = (short)uVar3;
              iVar4 = iVar4 + 1;
              puVar10 = puVar10 + iVar5;
            } while (iVar4 < psVar1[0x2f]);
          }
          if (iVar7 <= psVar1[0x2f]) {
            iVar7 = iVar7 + -1;
            iVar4 = iStack_a4 + iVar7 * iVar5;
            puVar10 = (undefined2 *)(iVar2 + 2 + iVar4 * 2);
            piVar11 = (int *)(param_2 + 0x1200 + iVar4 * 4);
            while ((-1 < iVar7 && (*(short *)(param_1[0xc] + *piVar11 * 2) == 0))) {
              *puVar10 = *(undefined2 *)(iVar2 + 0x80);
              puVar10 = puVar10 + -iVar5;
              piVar11 = piVar11 + -iVar5;
              iVar7 = iVar7 + -1;
            }
          }
          iStack_a4 = iStack_a4 + 1;
        } while (iStack_a4 < iVar5);
      }
    }
    thunk_FUN_10022450(param_1[9],*param_1);
    if ((iVar6 != 0) && (param_3 != 2)) {
      puVar8 = auStack_9c;
      puVar12 = (undefined4 *)(iVar2 + 2);
      for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar8;
    }
  }
  return;
}



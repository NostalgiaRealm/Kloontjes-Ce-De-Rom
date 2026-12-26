
/* ==== thunk_FUN_1000fb30 @ 10001186 ==== 
 * signature: undefined __stdcall thunk_FUN_1000fb30(undefined4 * param_1, int param_2)
 * body: 10001186-1000118a
 * thunk to: FUN_1000fb30
 */

void thunk_FUN_1000fb30(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  undefined4 *puVar9;
  int iStack_908;
  int iStack_904;
  undefined4 auStack_900 [576];
  
  psVar7 = (short *)(param_2 + 0xc);
  if (0 < *(short *)(param_2 + 0x5a)) {
    iVar2 = (int)*(short *)(param_2 + 0x5a);
    psVar8 = psVar7;
    do {
      psVar7 = psVar8 + 1;
      iVar2 = iVar2 + -1;
      param_1 = param_1 + *psVar8;
      psVar8 = psVar7;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
  puVar6 = auStack_900;
  iStack_904 = 0;
  puVar4 = param_1;
  if (0 < *(short *)(param_2 + 0x5c)) {
    do {
      iStack_908 = 3;
      do {
        puVar9 = puVar4;
        iVar3 = 0;
        puVar4 = puVar9 + 1;
        puVar5 = puVar6;
        if (0 < *psVar7) {
          do {
            uVar1 = *puVar9;
            puVar6 = puVar5 + 1;
            puVar9 = puVar9 + 3;
            iVar3 = iVar3 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar6;
          } while (iVar3 < *psVar7);
        }
        iVar2 = iVar2 + *psVar7;
        psVar7 = psVar7 + 1;
        iStack_908 = iStack_908 + -1;
      } while (iStack_908 != 0);
      puVar4 = puVar9 + -2;
      iStack_904 = iStack_904 + 1;
    } while (iStack_904 < *(short *)(param_2 + 0x5c));
  }
  puVar4 = auStack_900;
  if (0 < iVar2) {
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      *param_1 = uVar1;
      iVar2 = iVar2 + -1;
      param_1 = param_1 + 1;
    } while (iVar2 != 0);
  }
  return;
}



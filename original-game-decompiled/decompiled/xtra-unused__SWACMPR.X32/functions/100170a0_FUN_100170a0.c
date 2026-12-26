
/* ==== FUN_100170a0 @ 100170a0 ==== 
 * signature: undefined __stdcall FUN_100170a0(undefined4 * param_1, int param_2)
 * body: 100170a0-10017177
 */

void FUN_100170a0(undefined4 *param_1,int param_2)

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
  int local_908;
  int local_904;
  undefined4 local_900 [576];
  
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
  puVar6 = local_900;
  local_908 = 0;
  puVar4 = param_1;
  if (0 < *(short *)(param_2 + 0x5c)) {
    do {
      local_904 = 3;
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
        local_904 = local_904 + -1;
      } while (local_904 != 0);
      puVar4 = puVar9 + -2;
      local_908 = local_908 + 1;
    } while (local_908 < *(short *)(param_2 + 0x5c));
  }
  puVar4 = local_900;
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



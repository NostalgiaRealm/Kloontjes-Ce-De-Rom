
/* ==== FUN_1000d050 @ 1000d050 ==== 
 * signature: undefined __cdecl FUN_1000d050(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000d050-1000d0fe
 */

void __cdecl FUN_1000d050(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int *local_18;
  undefined4 *local_14;
  int local_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar3 = *piVar1;
  iVar4 = piVar1[1];
  iVar5 = piVar1[2];
  if (0 < param_4) {
    local_18 = param_3;
    local_14 = param_2;
    local_4 = param_4;
    do {
      pbVar6 = (byte *)*local_14;
      pcVar7 = (char *)*local_18;
      for (iVar8 = iVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar7 = *(char *)((uint)pbVar6[2] + iVar5) +
                  *(char *)((uint)pbVar6[1] + iVar4) + *(char *)((uint)*pbVar6 + iVar3);
        pbVar6 = pbVar6 + 3;
        pcVar7 = pcVar7 + 1;
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}




/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: undefined __cdecl FUN_1000b8d0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000b8d0-1000b993
 */

void __cdecl FUN_1000b8d0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  short *psVar9;
  int *local_14;
  undefined4 *local_10;
  int local_4;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar6 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    local_14 = param_3;
    local_10 = param_2;
    local_4 = param_4;
    do {
      pbVar8 = (byte *)*local_10;
      pcVar7 = (char *)*local_14;
      for (iVar3 = iVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
        bVar4 = *pbVar8;
        pbVar1 = pbVar8 + 2;
        pbVar2 = pbVar8 + 1;
        pbVar8 = pbVar8 + 3;
        psVar9 = (short *)(((uint)(*pbVar2 >> 2) * 0x20 + (uint)(*pbVar1 >> 3)) * 2 +
                          *(int *)(iVar5 + (uint)(bVar4 >> 3) * 4));
        if (*psVar9 == 0) {
          FUN_1000b9a0(param_1,(uint)(bVar4 >> 3),(uint)(*pbVar2 >> 2),(uint)(*pbVar1 >> 3));
        }
        *pcVar7 = (char)*psVar9 + -1;
        pcVar7 = pcVar7 + 1;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



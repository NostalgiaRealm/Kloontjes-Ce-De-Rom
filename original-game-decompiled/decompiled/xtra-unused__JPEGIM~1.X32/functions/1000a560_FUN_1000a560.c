
/* ==== FUN_1000a560 @ 1000a560 ==== 
 * signature: undefined __cdecl FUN_1000a560(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 1000a560-1000a6b0
 */

void __cdecl FUN_1000a560(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    local_14 = param_3;
    local_c = (int *)*param_4;
    do {
      local_10 = 0;
      local_4 = local_4 + 2;
      do {
        pbVar6 = (byte *)*local_14;
        if (local_10 == 0) {
          pbVar9 = (byte *)local_14[-1];
        }
        else {
          pbVar9 = (byte *)local_14[1];
        }
        piVar3 = local_c + 1;
        puVar7 = (undefined1 *)*local_c;
        iVar1 = (uint)*pbVar6 * 3 + (uint)*pbVar9;
        pbVar4 = pbVar6 + 2;
        iVar2 = (uint)pbVar6[1] * 3 + (uint)pbVar9[1];
        *puVar7 = (char)(iVar1 * 4 + 8 >> 4);
        puVar7[1] = (char)(iVar1 * 3 + iVar2 + 7 >> 4);
        pbVar6 = pbVar9 + 2;
        for (iVar10 = *(int *)(param_2 + 0x28) + -2; puVar8 = puVar7 + 2, iVar10 != 0;
            iVar10 = iVar10 + -1) {
          bVar5 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar11 = (uint)*pbVar6 + (uint)bVar5 * 3;
          *puVar8 = (char)(iVar1 + iVar2 * 3 + 8 >> 4);
          puVar7[3] = (char)(iVar11 + iVar2 * 3 + 7 >> 4);
          iVar1 = iVar2;
          pbVar6 = pbVar6 + 1;
          iVar2 = iVar11;
          puVar7 = puVar8;
        }
        local_10 = local_10 + 1;
        *puVar8 = (char)(iVar2 * 3 + iVar1 + 8 >> 4);
        puVar7[3] = (char)(iVar2 * 4 + 7 >> 4);
        local_c = piVar3;
      } while (local_10 < 2);
      local_14 = local_14 + 1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}



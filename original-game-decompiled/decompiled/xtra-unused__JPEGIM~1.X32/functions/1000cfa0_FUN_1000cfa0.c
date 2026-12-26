
/* ==== FUN_1000cfa0 @ 1000cfa0 ==== 
 * signature: undefined __cdecl FUN_1000cfa0(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: 1000cfa0-1000d049
 */

void __cdecl FUN_1000cfa0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *local_14;
  undefined4 *local_10;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  piVar4 = *(int **)(*(int *)(param_1 + 0x1ac) + 0x18);
  iVar5 = *(int *)(param_1 + 0x6c);
  if (0 < param_4) {
    local_14 = param_3;
    local_10 = param_2;
    local_4 = param_4;
    do {
      pbVar7 = (byte *)*local_10;
      pcVar6 = (char *)*local_14;
      for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
        cVar8 = '\0';
        iVar9 = iVar5;
        piVar10 = piVar4;
        if (0 < iVar5) {
          do {
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            cVar8 = cVar8 + *(char *)((uint)bVar2 + *piVar10);
            iVar9 = iVar9 + -1;
            piVar10 = piVar10 + 1;
          } while (iVar9 != 0);
        }
        *pcVar6 = cVar8;
        pcVar6 = pcVar6 + 1;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



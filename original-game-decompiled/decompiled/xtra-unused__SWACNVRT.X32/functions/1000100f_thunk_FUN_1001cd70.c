
/* ==== thunk_FUN_1001cd70 @ 1000100f ==== 
 * signature: undefined __stdcall thunk_FUN_1001cd70(undefined4 * param_1, undefined4 * param_2, int * param_3, int param_4, int param_5, int param_6)
 * body: 1000100f-10001013
 * thunk to: FUN_1001cd70
 */

void thunk_FUN_1001cd70(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5
                       ,int param_6)

{
  short sVar1;
  uint *puVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint *puVar8;
  
  psVar4 = (short *)*param_1;
  puVar8 = (uint *)*param_2;
  puVar2 = (uint *)*param_3;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    iVar6 = 0;
    sVar7 = 4;
    do {
      psVar3 = psVar4;
      uVar5 = (int)*psVar3 >> 0x1f;
      sVar7 = sVar7 + -1;
      iVar6 = (((int)*psVar3 ^ uVar5) - uVar5) + iVar6 * 2;
      psVar4 = psVar3 + 1;
    } while (sVar7 != 0);
    uVar5 = (uint)*(ushort *)(param_4 + (short)iVar6 * 2);
    psVar4 = psVar3 + -3;
    sVar7 = 4;
    *puVar2 = (uint)*(byte *)((short)iVar6 + param_5);
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
      if ((sVar1 != 0) && (uVar5 = uVar5 * 2, sVar1 < 0)) {
        uVar5 = uVar5 | 1;
      }
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
    puVar2 = puVar2 + 1;
  }
  *param_1 = psVar4;
  *param_2 = puVar8;
  *param_3 = (int)puVar2;
  return;
}



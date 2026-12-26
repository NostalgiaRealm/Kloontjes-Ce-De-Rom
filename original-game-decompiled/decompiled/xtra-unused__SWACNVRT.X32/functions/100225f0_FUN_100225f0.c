
/* ==== FUN_100225f0 @ 100225f0 ==== 
 * signature: int __stdcall FUN_100225f0(int param_1, int param_2, int * param_3, int * param_4)
 * body: 100225f0-10022678
 */

int FUN_100225f0(int param_1,int param_2,int *param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *local_c;
  int local_8;
  
  psVar9 = (short *)(param_1 + 0x74);
  local_8 = 4;
  psVar8 = (short *)(param_1 + 2);
  piVar4 = param_4;
  local_c = (short *)(param_1 + 100);
  do {
    sVar1 = *psVar9;
    sVar2 = *local_c;
    if ((psVar9[-0xc] == 0) || (param_2 == 0)) {
      if (0 < sVar2) {
        iVar5 = (int)sVar2;
        piVar3 = piVar4;
        piVar6 = param_3;
        psVar7 = psVar8;
        do {
          psVar8 = psVar7 + 1;
          param_3 = piVar6 + 1;
          piVar4 = piVar3 + 1;
          *piVar6 = (int)*psVar7;
          iVar5 = iVar5 + -1;
          *piVar3 = (int)sVar1;
          piVar3 = piVar4;
          piVar6 = param_3;
          psVar7 = psVar8;
        } while (iVar5 != 0);
      }
    }
    else {
      psVar8 = psVar8 + sVar2;
    }
    psVar9 = psVar9 + 1;
    local_8 = local_8 + -1;
    local_c = local_c + 1;
  } while (local_8 != 0);
  return (int)piVar4 - (int)param_4 >> 2;
}



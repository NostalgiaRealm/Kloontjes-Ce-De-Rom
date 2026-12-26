
/* ==== FUN_10005eb0 @ 10005eb0 ==== 
 * signature: undefined4 __stdcall FUN_10005eb0(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6, int * param_7, int * param_8, int * param_9)
 * body: 10005eb0-10005f8c
 */

undefined4
FUN_10005eb0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7,
            int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar1 = -1;
  local_4 = -1;
  iVar3 = 1;
  iVar6 = param_4 + param_3;
  local_8 = 1;
  iVar2 = param_3;
  iVar4 = param_3;
  if (param_2 - param_4 != param_3) {
    while (iVar2 = iVar1, local_4 = -1, iVar6 < param_2) {
      do {
        local_4 = -1;
        if (*(char *)(iVar6 + param_1) == *(char *)(iVar4 + param_1)) break;
        if (iVar1 < 0) {
          iVar1 = iVar4;
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + param_4;
        iVar4 = iVar4 + param_4;
      } while (iVar6 < param_2);
      iVar2 = iVar1;
      if (param_2 <= iVar6) break;
      iVar3 = iVar3 + -1;
      local_8 = 2;
      for (iVar5 = iVar6;
          (iVar6 = iVar6 + param_4, iVar6 < param_2 &&
          (*(char *)(iVar6 + param_1) == *(char *)(iVar5 + param_1))); iVar5 = iVar5 + param_4) {
        local_8 = local_8 + 1;
      }
      local_4 = iVar4;
      if (param_5 <= local_8) break;
      if (iVar1 < 0) {
        iVar3 = 0;
        iVar1 = param_3;
      }
      iVar3 = iVar3 + local_8;
      iVar4 = iVar5;
    }
  }
  *param_6 = local_4;
  *param_7 = local_8;
  *param_8 = iVar2;
  *param_9 = iVar3;
  return 1;
}



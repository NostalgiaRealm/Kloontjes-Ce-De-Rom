
/* ==== FUN_1000cac0 @ 1000cac0 ==== 
 * signature: int __stdcall FUN_1000cac0(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cac0-1000cb52
 */

int FUN_1000cac0(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  if (0 < *param_1) {
    piVar3 = param_1 + 1;
    do {
      piVar2 = piVar3 + 7;
      *param_3 = 0x7fffffff;
      (*(code *)piVar3[10])(param_2,piVar3[1],piVar2);
      iVar1 = 0;
      if (0 < piVar3[3]) {
        do {
          if (*piVar2 < *param_3) {
            *param_3 = *piVar2;
            *param_4 = piVar2[-3];
          }
          piVar2 = piVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < piVar3[3]);
      }
      iVar1 = *param_3;
      piVar2 = piVar3 + 1;
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      piVar3 = piVar3 + 0xb;
      local_4 = local_4 + iVar1;
      local_8 = local_8 + 1;
      param_2 = param_2 + *piVar2 * 4;
    } while (local_8 < *param_1);
  }
  return local_4;
}




/* ==== FUN_10014830 @ 10014830 ==== 
 * signature: int __stdcall FUN_10014830(float * param_1, int param_2, float * param_3, uint param_4)
 * body: 10014830-10014891
 */

int FUN_10014830(float *param_1,int param_2,float *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float local_4;
  
  local_4 = -1e+37;
  iVar1 = 0;
  iVar2 = -1;
  if (0 < param_2) {
    do {
      if (local_4 < *param_1) {
        local_4 = *param_1;
        iVar2 = iVar1;
      }
      param_1 = param_1 + (param_4 >> 2);
      iVar1 = iVar1 + (param_4 >> 2);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = local_4;
  return iVar2;
}



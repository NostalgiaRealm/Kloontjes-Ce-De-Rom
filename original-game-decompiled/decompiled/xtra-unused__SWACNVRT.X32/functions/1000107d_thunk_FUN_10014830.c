
/* ==== thunk_FUN_10014830 @ 1000107d ==== 
 * signature: int __stdcall thunk_FUN_10014830(float * param_1, int param_2, float * param_3, uint param_4)
 * body: 1000107d-10001081
 * thunk to: FUN_10014830
 */

int thunk_FUN_10014830(float *param_1,int param_2,float *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float fStack_4;
  
  fStack_4 = -1e+37;
  iVar1 = 0;
  iVar2 = -1;
  if (0 < param_2) {
    do {
      if (fStack_4 < *param_1) {
        fStack_4 = *param_1;
        iVar2 = iVar1;
      }
      param_1 = param_1 + (param_4 >> 2);
      iVar1 = iVar1 + (param_4 >> 2);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = fStack_4;
  return iVar2;
}



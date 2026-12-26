
/* ==== thunk_FUN_10014a20 @ 1000136b ==== 
 * signature: undefined __stdcall thunk_FUN_10014a20(int * param_1, float * param_2, int param_3, uint param_4)
 * body: 1000136b-1000136f
 * thunk to: FUN_10014a20
 */

void thunk_FUN_10014a20(int *param_1,float *param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (0 < param_3) {
    while( true ) {
      iVar1 = *param_1;
      param_1 = (int *)((int)param_1 + (param_4 & 0xfffffffc));
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      *param_2 = (float)iVar1;
      param_2 = param_2 + 1;
    }
    *param_2 = (float)iVar1;
  }
  return;
}




/* ==== thunk_FUN_1000a3b0 @ 1000146f ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000a3b0(float * param_1, double param_2, float * param_3, short * param_4, short param_5)
 * body: 1000146f-10001473
 * thunk to: FUN_1000a3b0
 */

undefined4
thunk_FUN_1000a3b0(float *param_1,double param_2,float *param_3,short *param_4,short param_5)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  float fStack_4;
  
  sVar2 = 1;
  if (0 < param_5) {
    do {
      sVar3 = *param_4;
      param_4 = param_4 + 1;
      fStack_4 = 0.0;
      if (sVar3 != 0) {
        fStack_4 = 0.0;
        do {
          sVar3 = sVar3 + -1;
          fStack_4 = fStack_4 + *param_1;
          param_1 = param_1 + 1;
        } while (sVar3 != 0);
      }
      *param_3 = fStack_4 * (float)param_2;
      bVar1 = sVar2 < param_5;
      param_3 = param_3 + 1;
      sVar2 = sVar2 + 1;
    } while (bVar1);
  }
  return 1;
}



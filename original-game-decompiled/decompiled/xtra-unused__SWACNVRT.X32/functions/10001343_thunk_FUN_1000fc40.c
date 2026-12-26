
/* ==== thunk_FUN_1000fc40 @ 10001343 ==== 
 * signature: undefined __stdcall thunk_FUN_1000fc40(short * param_1, short * param_2, float * param_3, int param_4)
 * body: 10001343-10001347
 * thunk to: FUN_1000fc40
 */

void thunk_FUN_1000fc40(short *param_1,short *param_2,float *param_3,int param_4)

{
  float fVar1;
  short sVar2;
  
  if (0 < param_4) {
    do {
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      sVar2 = *param_2;
      if (fVar1 < 0.0) {
        sVar2 = -sVar2;
      }
      *param_1 = sVar2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



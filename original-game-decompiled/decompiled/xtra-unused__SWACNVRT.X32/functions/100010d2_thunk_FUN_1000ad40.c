
/* ==== thunk_FUN_1000ad40 @ 100010d2 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad40(float * param_1, double param_2, double param_3, short param_4)
 * body: 100010d2-100010d6
 * thunk to: FUN_1000ad40
 */

void thunk_FUN_1000ad40(float *param_1,double param_2,double param_3,short param_4)

{
  float fStack_4;
  
  while (0 < param_4) {
    param_4 = param_4 + -1;
    fStack_4 = *param_1;
    if (fStack_4 < (float)param_2) {
      fStack_4 = (float)param_2;
    }
    if ((float)param_3 < fStack_4) {
      fStack_4 = (float)param_3;
    }
    *param_1 = fStack_4;
    param_1 = param_1 + 1;
  }
  return;
}



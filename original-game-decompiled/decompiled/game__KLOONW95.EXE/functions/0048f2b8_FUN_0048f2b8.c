
/* ==== FUN_0048f2b8 @ 0048f2b8 ==== 
 * signature: undefined __stdcall FUN_0048f2b8(undefined4 param_1, undefined4 param_2, char param_3, int * param_4)
 * body: 0048f2b8-0048f346
 */

void FUN_0048f2b8(undefined4 param_1,undefined4 param_2,char param_3,int *param_4)

{
  longlong lVar1;
  undefined8 local_c;
  
  if (param_3 == '\0') {
    FUN_00497363(param_1,0,param_2,(double *)&local_c);
    lVar1 = __ftol();
    param_4[1] = (int)lVar1;
    if ((double)param_4[1] != local_c) {
      FUN_00481f41((undefined4)local_c,local_c._4_4_,param_4);
    }
  }
  else {
    if (*param_4 == 4) {
      local_c = (double)param_4[1];
    }
    else {
      if (*param_4 != 9) {
        FUN_004816b1(7);
        return;
      }
      local_c = **(double **)param_4[1];
    }
    FUN_00497363(param_1,1,param_2,(double *)&local_c);
  }
  return;
}



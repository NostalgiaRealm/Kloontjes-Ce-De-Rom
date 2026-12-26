
/* ==== FUN_10011ef0 @ 10011ef0 ==== 
 * signature: undefined __stdcall FUN_10011ef0(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10011ef0-10011f4f
 */

void FUN_10011ef0(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  if (param_3 == 2) {
    iVar2 = 3;
    pfVar1 = param_1;
    do {
      pfVar1 = pfVar1 + 6;
      FUN_10018180(pfVar1,param_2,param_4);
      iVar2 = iVar2 + -1;
      param_2 = param_2 + 6;
    } while (iVar2 != 0);
  }
  else {
    FUN_10018330(param_1,param_2,param_3,param_4);
  }
  FUN_10008a20(param_1 + 0x12,param_1,0x12);
  return;
}



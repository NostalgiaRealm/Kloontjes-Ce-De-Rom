
/* ==== thunk_FUN_1001f260 @ 100011c7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001f260(float * param_1, float * param_2, float * param_3, uint param_4, int param_5, float * param_6, int param_7)
 * body: 100011c7-100011cb
 * thunk to: FUN_1001f260
 */

undefined4
thunk_FUN_1001f260(float *param_1,float *param_2,float *param_3,uint param_4,int param_5,
                  float *param_6,int param_7)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_7;
  pfVar3 = param_2;
  if (0 < param_7) {
    do {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      *pfVar3 = fVar1;
      iVar2 = iVar2 + -1;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 != 0);
  }
  if (param_7 < param_5) {
    pfVar3 = param_2 + param_7;
    iVar2 = param_5 - param_7;
    do {
      fVar1 = *param_6;
      param_6 = param_6 + 1;
      *pfVar3 = fVar1;
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_1001f200(param_2,param_3,param_5,param_4 >> 2);
  FUN_1001f170(param_2,param_5);
  return 1;
}



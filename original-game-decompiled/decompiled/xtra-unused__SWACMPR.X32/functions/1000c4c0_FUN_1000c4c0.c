
/* ==== FUN_1000c4c0 @ 1000c4c0 ==== 
 * signature: undefined4 __stdcall FUN_1000c4c0(float * param_1, float * param_2, float * param_3, uint param_4, int param_5, float * param_6, int param_7)
 * body: 1000c4c0-1000c532
 */

undefined4
FUN_1000c4c0(float *param_1,float *param_2,float *param_3,uint param_4,int param_5,float *param_6,
            int param_7)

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
  FUN_1000c5c0(param_2,param_3,param_5,param_4 >> 2);
  FUN_1000c540(param_2,param_5);
  return 1;
}



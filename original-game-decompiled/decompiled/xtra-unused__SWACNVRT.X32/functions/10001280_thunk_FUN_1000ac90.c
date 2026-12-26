
/* ==== thunk_FUN_1000ac90 @ 10001280 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ac90(float * param_1, float * param_2, short * param_3, float * param_4, short param_5)
 * body: 10001280-10001284
 * thunk to: FUN_1000ac90
 */

undefined4
thunk_FUN_1000ac90(float *param_1,float *param_2,short *param_3,float *param_4,short param_5)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  
  while (0 < param_5) {
    param_5 = param_5 + -1;
    fVar1 = *param_4;
    fVar2 = *param_1;
    psVar4 = param_3 + 1;
    param_4 = param_4 + 1;
    param_1 = param_1 + 1;
    for (sVar3 = *param_3; param_3 = psVar4, 0 < sVar3; sVar3 = sVar3 + -1) {
      *param_2 = fVar1 * fVar2;
      param_2 = param_2 + 1;
    }
  }
  return 1;
}



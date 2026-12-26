
/* ==== FUN_100012ee @ 100012ee ==== 
 * signature: float10 __stdcall FUN_100012ee(float * param_1, int param_2, uint param_3)
 * body: 100012ee-100012f2
 */

float10 FUN_100012ee(float *param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = -1e+37;
  fVar2 = -1e+37;
  if (0 < param_2) {
    do {
      if (fVar1 < ABS(*param_1)) {
        fVar1 = ABS(*param_1);
      }
      param_1 = (float *)((int)param_1 + (param_3 & 0xfffffffc));
      param_2 = param_2 + -1;
      fVar2 = fVar1;
    } while (param_2 != 0);
  }
  return (float10)fVar2;
}



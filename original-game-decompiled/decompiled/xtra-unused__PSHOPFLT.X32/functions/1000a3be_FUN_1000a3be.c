
/* ==== FUN_1000a3be @ 1000a3be ==== 
 * signature: float10 __cdecl FUN_1000a3be(float param_1, float param_2, float param_3)
 * body: 1000a3be-1000a433;1000a439-1000a454;1000a45a-1000a48c;1000a492-1000a49e
 */

float10 __cdecl FUN_1000a3be(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_3 <= 1.0) {
    if (param_3 < 0.0) {
      param_3 = param_3 + 1.0;
    }
  }
  else {
    param_3 = param_3 - 1.0;
  }
  if (0.16666667 <= param_3) {
    if (0.5 <= param_3) {
      if (0.6666667 <= param_3) {
        fVar1 = (float10)param_1;
      }
      else {
        fVar1 = (((float10)0.6666666666666666 - (float10)param_3) *
                ((float10)param_2 - (float10)param_1)) / (float10)0.16666666666666666 +
                (float10)param_1;
      }
    }
    else {
      fVar1 = (float10)param_2;
    }
  }
  else {
    fVar1 = (((float10)param_2 - (float10)param_1) * (float10)param_3) /
            (float10)0.16666666666666666 + (float10)param_1;
  }
  return fVar1;
}



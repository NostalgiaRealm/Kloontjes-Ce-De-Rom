
/* ==== FUN_10034f90 @ 10034f90 ==== 
 * signature: float10 __stdcall FUN_10034f90(void)
 * body: 10034f90-10034f98
 */

float10 FUN_10034f90(void)

{
  char extraout_CL;
  char extraout_CH;
  undefined1 auVar1 [10];
  unkbyte10 extraout_ST1;
  float10 fVar2;
  
  auVar1 = FUN_10034fcc();
  fVar2 = (float10)fpatan(extraout_ST1,auVar1);
  if (extraout_CH != '\0') {
    fVar2 = (float10)3.141592653589793 - fVar2;
  }
  if (extraout_CL != '\0') {
    fVar2 = -fVar2;
  }
  return fVar2;
}



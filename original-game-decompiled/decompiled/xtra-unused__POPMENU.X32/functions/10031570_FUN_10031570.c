
/* ==== FUN_10031570 @ 10031570 ==== 
 * signature: float10 __stdcall FUN_10031570(void)
 * body: 10031570-10031578
 */

float10 FUN_10031570(void)

{
  char extraout_CL;
  char extraout_CH;
  undefined1 auVar1 [10];
  unkbyte10 extraout_ST1;
  float10 fVar2;
  
  auVar1 = FUN_100315ac();
  fVar2 = (float10)fpatan(extraout_ST1,auVar1);
  if (extraout_CH != '\0') {
    fVar2 = (float10)3.141592653589793 - fVar2;
  }
  if (extraout_CL != '\0') {
    fVar2 = -fVar2;
  }
  return fVar2;
}



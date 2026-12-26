
/* ==== FUN_0051543b @ 0051543b ==== 
 * signature: float10 __fastcall FUN_0051543b(undefined4 param_1)
 * body: 0051543b-0051544b
 */

float10 __fastcall FUN_0051543b(undefined4 param_1)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(in_ST1,in_ST0);
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793 - fVar1;
  }
  if ((char)((uint)param_1 >> 8) != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}



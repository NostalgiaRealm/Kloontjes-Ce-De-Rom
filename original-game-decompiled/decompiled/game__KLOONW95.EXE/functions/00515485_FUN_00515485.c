
/* ==== FUN_00515485 @ 00515485 ==== 
 * signature: float10 __fastcall FUN_00515485(undefined4 param_1)
 * body: 00515485-0051549a
 */

float10 __fastcall FUN_00515485(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  return (float10)0;
}



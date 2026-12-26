
/* ==== FUN_100315e5 @ 100315e5 ==== 
 * signature: float10 __fastcall FUN_100315e5(undefined4 param_1)
 * body: 100315e5-100315fa
 */

float10 __fastcall FUN_100315e5(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  fVar1 = FUN_100349c6();
  return fVar1;
}



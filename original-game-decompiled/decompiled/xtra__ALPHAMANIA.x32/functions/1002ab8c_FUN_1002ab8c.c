
/* ==== FUN_1002ab8c @ 1002ab8c ==== 
 * signature: float10 __fastcall FUN_1002ab8c(char param_1)
 * body: 1002ab8c-1002ab95
 */

float10 __fastcall FUN_1002ab8c(char param_1)

{
  float10 in_ST0;
  undefined1 auVar1 [10];
  
  if (in_ST0 == (float10)0) {
    return in_ST0;
  }
  if (param_1 == '\0') {
    return SQRT(in_ST0);
  }
  auVar1 = FUN_1002ddf8();
  return (float10)auVar1;
}



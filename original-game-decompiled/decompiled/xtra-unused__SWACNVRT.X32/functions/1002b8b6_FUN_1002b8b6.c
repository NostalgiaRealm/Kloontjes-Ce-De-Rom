
/* ==== FUN_1002b8b6 @ 1002b8b6 ==== 
 * signature: float10 __cdecl FUN_1002b8b6(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1002b8b6-1002b902
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_1002b8b6(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_1008de5c == 0) {
    fVar1 = FUN_1002c1e8(1,param_1);
  }
  else {
    _DAT_1008cd0c = 0x21;
    FUN_1002c379();
    fVar1 = (float10)(double)CONCAT44(param_3,param_2);
  }
  return fVar1;
}



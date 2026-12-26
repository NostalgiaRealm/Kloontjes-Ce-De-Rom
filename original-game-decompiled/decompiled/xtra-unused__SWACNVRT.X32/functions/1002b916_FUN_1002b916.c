
/* ==== FUN_1002b916 @ 1002b916 ==== 
 * signature: float10 __cdecl FUN_1002b916(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1002b916-1002b975
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl
FUN_1002b916(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float10 fVar1;
  
  if (DAT_1008de5c == 0) {
    fVar1 = FUN_1002c1e8(1,param_1);
  }
  else {
    _DAT_1008cd0c = 0x21;
    FUN_1002c379();
    fVar1 = (float10)((double)CONCAT44(param_5,param_4) + (double)CONCAT44(param_3,param_2));
  }
  return fVar1;
}



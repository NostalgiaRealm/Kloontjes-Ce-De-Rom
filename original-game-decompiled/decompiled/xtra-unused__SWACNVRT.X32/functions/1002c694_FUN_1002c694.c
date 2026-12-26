
/* ==== FUN_1002c694 @ 1002c694 ==== 
 * signature: undefined4 __cdecl FUN_1002c694(uint param_1)
 * body: 1002c694-1002c6cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1002c694(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < DAT_1008d2f8) && (((&DAT_1008d300)[param_1] & 1) != 0)) {
    uVar1 = (&DAT_1008d340)[param_1];
  }
  else {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



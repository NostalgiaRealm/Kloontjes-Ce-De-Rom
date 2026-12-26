
/* ==== FUN_1000cf00 @ 1000cf00 ==== 
 * signature: undefined4 __stdcall FUN_1000cf00(undefined4 param_1)
 * body: 1000cf00-1000cf00
 */

undefined4 FUN_1000cf00(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001cd9c;
  DAT_1001cd9c = param_1;
  FUN_1000de80(9);
  return uVar1;
}



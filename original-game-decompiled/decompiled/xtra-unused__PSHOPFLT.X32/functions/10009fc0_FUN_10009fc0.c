
/* ==== FUN_10009fc0 @ 10009fc0 ==== 
 * signature: undefined __cdecl FUN_10009fc0(undefined4 param_1, undefined4 param_2)
 * body: 10009fc0-10009feb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10009fc0(undefined4 param_1,undefined4 param_2)

{
  _DAT_1001b000 = param_1;
  _DAT_1001b004 = param_2;
  RaiseException(1,0,2,(ULONG_PTR *)&DAT_1001b000);
  return;
}



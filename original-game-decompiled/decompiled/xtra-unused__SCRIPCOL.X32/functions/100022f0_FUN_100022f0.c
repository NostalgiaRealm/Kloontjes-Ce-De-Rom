
/* ==== FUN_100022f0 @ 100022f0 ==== 
 * signature: undefined4 __stdcall FUN_100022f0(int * param_1, undefined4 * param_2)
 * body: 100022f0-10002343
 */

/* WARNING: Removing unreachable block (ram,0x10002322) */

undefined4 FUN_100022f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002360();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_100034c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



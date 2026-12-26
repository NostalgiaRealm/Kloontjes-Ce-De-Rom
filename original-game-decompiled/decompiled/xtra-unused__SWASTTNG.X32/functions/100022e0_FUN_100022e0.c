
/* ==== FUN_100022e0 @ 100022e0 ==== 
 * signature: undefined4 __stdcall FUN_100022e0(int * param_1, undefined4 * param_2)
 * body: 100022e0-10002333
 */

/* WARNING: Removing unreachable block (ram,0x10002312) */

undefined4 FUN_100022e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002350();
  puVar1 = thunk_FUN_100012c0(param_1,0xc,(undefined4 *)thunk_FUN_100023a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



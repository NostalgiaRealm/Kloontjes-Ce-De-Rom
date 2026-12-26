
/* ==== FUN_100021a0 @ 100021a0 ==== 
 * signature: undefined4 __stdcall FUN_100021a0(int * param_1, undefined4 * param_2)
 * body: 100021a0-100021f3
 */

/* WARNING: Removing unreachable block (ram,0x100021d2) */

undefined4 FUN_100021a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002210();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_100034a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_10001940 @ 10001940 ==== 
 * signature: undefined4 __stdcall FUN_10001940(int * param_1, undefined4 * param_2)
 * body: 10001940-10001993
 */

/* WARNING: Removing unreachable block (ram,0x10001972) */

undefined4 FUN_10001940(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100019b0();
  puVar1 = thunk_FUN_10001330(param_1,0xc,(undefined4 *)thunk_FUN_10001a20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



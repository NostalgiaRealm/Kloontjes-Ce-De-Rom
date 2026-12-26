
/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: undefined4 __stdcall FUN_10001fa0(int * param_1, undefined4 * param_2)
 * body: 10001fa0-10001ff3
 */

/* WARNING: Removing unreachable block (ram,0x10001fd2) */

undefined4 FUN_10001fa0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10002010();
  puVar1 = thunk_FUN_100015e0(param_1,0xc,(undefined4 *)thunk_FUN_100020f0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



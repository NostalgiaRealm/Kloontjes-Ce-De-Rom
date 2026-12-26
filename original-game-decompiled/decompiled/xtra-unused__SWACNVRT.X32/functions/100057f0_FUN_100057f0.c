
/* ==== FUN_100057f0 @ 100057f0 ==== 
 * signature: undefined4 __stdcall FUN_100057f0(int * param_1, undefined4 * param_2)
 * body: 100057f0-10005843
 */

/* WARNING: Removing unreachable block (ram,0x10005822) */

undefined4 FUN_100057f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10005860();
  puVar1 = thunk_FUN_100036a0(param_1,0xc,(undefined4 *)thunk_FUN_100058b0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



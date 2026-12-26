
/* ==== FUN_10001f00 @ 10001f00 ==== 
 * signature: undefined4 __stdcall FUN_10001f00(int * param_1, undefined4 * param_2)
 * body: 10001f00-10001f53
 */

/* WARNING: Removing unreachable block (ram,0x10001f32) */

undefined4 FUN_10001f00(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10001f70();
  puVar1 = thunk_FUN_10002130(param_1,0xc,(undefined4 *)thunk_FUN_10001fc0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_10005960 @ 10005960 ==== 
 * signature: undefined4 __stdcall FUN_10005960(int * param_1, undefined4 * param_2)
 * body: 10005960-100059b3
 */

/* WARNING: Removing unreachable block (ram,0x10005992) */

undefined4 FUN_10005960(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100059d0();
  puVar1 = thunk_FUN_100036a0(param_1,0xc,(undefined4 *)thunk_FUN_10005a30);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



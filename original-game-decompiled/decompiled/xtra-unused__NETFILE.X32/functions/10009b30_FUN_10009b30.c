
/* ==== FUN_10009b30 @ 10009b30 ==== 
 * signature: undefined4 __stdcall FUN_10009b30(int * param_1, undefined4 * param_2)
 * body: 10009b30-10009b83
 */

/* WARNING: Removing unreachable block (ram,0x10009b62) */

undefined4 FUN_10009b30(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10009ba0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000b4d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



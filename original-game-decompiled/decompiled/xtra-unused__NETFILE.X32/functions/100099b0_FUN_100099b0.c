
/* ==== FUN_100099b0 @ 100099b0 ==== 
 * signature: undefined4 __stdcall FUN_100099b0(int * param_1, undefined4 * param_2)
 * body: 100099b0-10009a03
 */

/* WARNING: Removing unreachable block (ram,0x100099e2) */

undefined4 FUN_100099b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10009a20();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000b4b0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



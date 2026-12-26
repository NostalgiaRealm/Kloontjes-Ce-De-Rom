
/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: undefined4 __stdcall FUN_100067a0(int * param_1, undefined4 * param_2)
 * body: 100067a0-100067f3
 */

/* WARNING: Removing unreachable block (ram,0x100067d2) */

undefined4 FUN_100067a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006810();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10009090);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



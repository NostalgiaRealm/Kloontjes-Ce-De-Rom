
/* ==== FUN_100062d0 @ 100062d0 ==== 
 * signature: undefined4 __stdcall FUN_100062d0(int * param_1, undefined4 * param_2)
 * body: 100062d0-10006323
 */

/* WARNING: Removing unreachable block (ram,0x10006302) */

undefined4 FUN_100062d0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006340();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10006a20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



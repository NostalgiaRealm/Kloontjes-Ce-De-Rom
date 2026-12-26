
/* ==== FUN_10006620 @ 10006620 ==== 
 * signature: undefined4 __stdcall FUN_10006620(int * param_1, undefined4 * param_2)
 * body: 10006620-10006673
 */

/* WARNING: Removing unreachable block (ram,0x10006652) */

undefined4 FUN_10006620(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006690();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10008ce0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



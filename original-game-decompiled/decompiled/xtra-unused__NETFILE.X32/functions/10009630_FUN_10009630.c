
/* ==== FUN_10009630 @ 10009630 ==== 
 * signature: undefined4 __stdcall FUN_10009630(int * param_1, undefined4 * param_2)
 * body: 10009630-10009683
 */

/* WARNING: Removing unreachable block (ram,0x10009662) */

undefined4 FUN_10009630(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100096a0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000a030);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



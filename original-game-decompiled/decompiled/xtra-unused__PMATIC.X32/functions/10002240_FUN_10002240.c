
/* ==== FUN_10002240 @ 10002240 ==== 
 * signature: undefined4 __stdcall FUN_10002240(int * param_1, undefined4 * param_2)
 * body: 10002240-10002293
 */

/* WARNING: Removing unreachable block (ram,0x10002272) */

undefined4 FUN_10002240(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100022a0();
  puVar1 = FUN_1000e510(param_1,0xc,(undefined4 *)FUN_100022e0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



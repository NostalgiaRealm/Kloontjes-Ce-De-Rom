
/* ==== FUN_100067e0 @ 100067e0 ==== 
 * signature: undefined4 __stdcall FUN_100067e0(int * param_1, undefined4 * param_2)
 * body: 100067e0-10006833
 */

/* WARNING: Removing unreachable block (ram,0x10006812) */

undefined4 FUN_100067e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10006840();
  puVar1 = FUN_100068e0(param_1,0xc,(undefined4 *)FUN_10006740);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



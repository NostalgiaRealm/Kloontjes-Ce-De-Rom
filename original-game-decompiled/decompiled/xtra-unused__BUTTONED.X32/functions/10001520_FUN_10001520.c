
/* ==== FUN_10001520 @ 10001520 ==== 
 * signature: undefined4 __stdcall FUN_10001520(int * param_1, undefined4 * param_2)
 * body: 10001520-10001576
 */

/* WARNING: Removing unreachable block (ram,0x10001555) */

undefined4 FUN_10001520(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10001580();
  puVar1 = FUN_1000d630(param_1,0xc,(undefined4 *)FUN_100015c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



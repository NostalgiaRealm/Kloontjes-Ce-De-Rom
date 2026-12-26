
/* ==== FUN_1002d7e0 @ 1002d7e0 ==== 
 * signature: undefined4 __stdcall FUN_1002d7e0(int * param_1, undefined4 * param_2)
 * body: 1002d7e0-1002d833
 */

/* WARNING: Removing unreachable block (ram,0x1002d812) */

undefined4 FUN_1002d7e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1002d840();
  puVar1 = FUN_1002c7c0(param_1,0xc,(undefined4 *)FUN_1002d930);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



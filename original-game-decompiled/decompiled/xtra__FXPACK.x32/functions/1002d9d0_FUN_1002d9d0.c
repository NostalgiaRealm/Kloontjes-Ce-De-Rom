
/* ==== FUN_1002d9d0 @ 1002d9d0 ==== 
 * signature: undefined4 __stdcall FUN_1002d9d0(int * param_1, undefined4 * param_2)
 * body: 1002d9d0-1002da23
 */

/* WARNING: Removing unreachable block (ram,0x1002da02) */

undefined4 FUN_1002d9d0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1002da30();
  puVar1 = FUN_1002c7c0(param_1,0xc,(undefined4 *)FUN_1002db20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



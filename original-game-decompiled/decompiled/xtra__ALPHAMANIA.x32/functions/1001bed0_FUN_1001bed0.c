
/* ==== FUN_1001bed0 @ 1001bed0 ==== 
 * signature: undefined4 __stdcall FUN_1001bed0(int * param_1, undefined4 * param_2)
 * body: 1001bed0-1001bf23
 */

/* WARNING: Removing unreachable block (ram,0x1001bf02) */

undefined4 FUN_1001bed0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1001bf30();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_1001c020);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_1000dc10 @ 1000dc10 ==== 
 * signature: undefined4 __stdcall FUN_1000dc10(int * param_1, undefined4 * param_2)
 * body: 1000dc10-1000dc63
 */

/* WARNING: Removing unreachable block (ram,0x1000dc42) */

undefined4 FUN_1000dc10(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1000dc70();
  puVar1 = FUN_1000e510(param_1,0xc,(undefined4 *)FUN_1000de60);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



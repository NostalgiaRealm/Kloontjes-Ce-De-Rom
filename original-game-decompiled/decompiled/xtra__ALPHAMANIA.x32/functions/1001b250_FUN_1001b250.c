
/* ==== FUN_1001b250 @ 1001b250 ==== 
 * signature: undefined4 __stdcall FUN_1001b250(int * param_1, undefined4 * param_2)
 * body: 1001b250-1001b2a3
 */

/* WARNING: Removing unreachable block (ram,0x1001b282) */

undefined4 FUN_1001b250(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1001b2b0();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_1001b2f0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



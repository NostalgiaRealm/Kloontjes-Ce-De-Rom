
/* ==== FUN_10007db0 @ 10007db0 ==== 
 * signature: undefined4 __stdcall FUN_10007db0(int * param_1, undefined4 * param_2)
 * body: 10007db0-10007e03
 */

/* WARNING: Removing unreachable block (ram,0x10007de2) */

undefined4 FUN_10007db0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10007e10();
  puVar1 = FUN_100086b0(param_1,0xc,(undefined4 *)FUN_10008000);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_10007ed0 @ 10007ed0 ==== 
 * signature: undefined4 __stdcall FUN_10007ed0(int * param_1, undefined4 * param_2)
 * body: 10007ed0-10007f23
 */

/* WARNING: Removing unreachable block (ram,0x10007f02) */

undefined4 FUN_10007ed0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10007f80();
  puVar1 = FUN_100086b0(param_1,0xc,(undefined4 *)FUN_10008020);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



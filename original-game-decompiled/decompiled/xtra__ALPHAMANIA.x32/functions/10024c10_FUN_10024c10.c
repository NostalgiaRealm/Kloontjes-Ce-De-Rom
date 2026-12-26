
/* ==== FUN_10024c10 @ 10024c10 ==== 
 * signature: undefined4 __stdcall FUN_10024c10(int * param_1, undefined4 * param_2)
 * body: 10024c10-10024c63
 */

/* WARNING: Removing unreachable block (ram,0x10024c42) */

undefined4 FUN_10024c10(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10024c70();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_10024db0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



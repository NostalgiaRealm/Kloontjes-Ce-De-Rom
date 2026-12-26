
/* ==== FUN_10025290 @ 10025290 ==== 
 * signature: undefined4 __stdcall FUN_10025290(int * param_1, undefined4 * param_2)
 * body: 10025290-100252e3
 */

/* WARNING: Removing unreachable block (ram,0x100252c2) */

undefined4 FUN_10025290(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100252f0();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_10025390);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



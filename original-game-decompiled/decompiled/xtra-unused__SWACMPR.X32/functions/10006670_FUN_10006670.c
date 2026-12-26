
/* ==== FUN_10006670 @ 10006670 ==== 
 * signature: undefined4 __stdcall FUN_10006670(int * param_1, undefined4 * param_2)
 * body: 10006670-100066c3
 */

/* WARNING: Removing unreachable block (ram,0x100066a2) */

undefined4 FUN_10006670(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100066d0();
  puVar1 = FUN_100068e0(param_1,0xc,(undefined4 *)FUN_100065d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



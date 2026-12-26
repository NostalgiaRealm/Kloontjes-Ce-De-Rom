
/* ==== FUN_100207e0 @ 100207e0 ==== 
 * signature: undefined4 __stdcall FUN_100207e0(int * param_1, undefined4 * param_2)
 * body: 100207e0-10020833
 */

/* WARNING: Removing unreachable block (ram,0x10020812) */

undefined4 FUN_100207e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10020840();
  puVar1 = FUN_1002c7c0(param_1,0xc,(undefined4 *)FUN_10020880);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



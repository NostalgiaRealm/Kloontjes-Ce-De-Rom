
/* ==== FUN_100052c0 @ 100052c0 ==== 
 * signature: undefined4 __stdcall FUN_100052c0(int * param_1, undefined4 * param_2)
 * body: 100052c0-10005316
 */

/* WARNING: Removing unreachable block (ram,0x100052f5) */

undefined4 FUN_100052c0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10005320();
  puVar1 = FUN_1000d630(param_1,0xc,(undefined4 *)FUN_100053c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



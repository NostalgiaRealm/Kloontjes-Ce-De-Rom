
/* ==== FUN_1000cfa0 @ 1000cfa0 ==== 
 * signature: undefined4 __stdcall FUN_1000cfa0(int * param_1, undefined4 * param_2)
 * body: 1000cfa0-1000cff6
 */

/* WARNING: Removing unreachable block (ram,0x1000cfd5) */

undefined4 FUN_1000cfa0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1000d000();
  puVar1 = FUN_1000d630(param_1,0xc,(undefined4 *)FUN_1000d140);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



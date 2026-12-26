
/* ==== FUN_1002d210 @ 1002d210 ==== 
 * signature: undefined4 __stdcall FUN_1002d210(int * param_1, undefined4 * param_2)
 * body: 1002d210-1002d263
 */

/* WARNING: Removing unreachable block (ram,0x1002d242) */

undefined4 FUN_1002d210(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1002d270();
  puVar1 = FUN_1002c7c0(param_1,0xc,(undefined4 *)FUN_1002d360);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_1002dbc0 @ 1002dbc0 ==== 
 * signature: undefined4 __stdcall FUN_1002dbc0(int * param_1, undefined4 * param_2)
 * body: 1002dbc0-1002dc13
 */

/* WARNING: Removing unreachable block (ram,0x1002dbf2) */

undefined4 FUN_1002dbc0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1002dc20();
  puVar1 = FUN_1002c7c0(param_1,0xc,(undefined4 *)FUN_1002dd10);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



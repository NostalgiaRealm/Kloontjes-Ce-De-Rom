
/* ==== FUN_10003d40 @ 10003d40 ==== 
 * signature: undefined4 __stdcall FUN_10003d40(int * param_1, undefined4 * param_2)
 * body: 10003d40-10003d93
 */

/* WARNING: Removing unreachable block (ram,0x10003d72) */

undefined4 FUN_10003d40(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10003da0();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_10003de0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



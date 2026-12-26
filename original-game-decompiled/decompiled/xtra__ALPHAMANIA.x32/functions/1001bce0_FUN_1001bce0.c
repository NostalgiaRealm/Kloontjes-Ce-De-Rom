
/* ==== FUN_1001bce0 @ 1001bce0 ==== 
 * signature: undefined4 __stdcall FUN_1001bce0(int * param_1, undefined4 * param_2)
 * body: 1001bce0-1001bd33
 */

/* WARNING: Removing unreachable block (ram,0x1001bd12) */

undefined4 FUN_1001bce0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_1001bd40();
  puVar1 = FUN_10017770(param_1,0xc,(undefined4 *)FUN_1001be30);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



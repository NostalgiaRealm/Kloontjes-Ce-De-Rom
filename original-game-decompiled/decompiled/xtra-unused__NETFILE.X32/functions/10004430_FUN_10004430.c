
/* ==== FUN_10004430 @ 10004430 ==== 
 * signature: undefined4 __stdcall FUN_10004430(int * param_1, undefined4 * param_2)
 * body: 10004430-10004483
 */

/* WARNING: Removing unreachable block (ram,0x10004462) */

undefined4 FUN_10004430(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100044a0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10004380);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_100060f0 @ 100060f0 ==== 
 * signature: undefined4 __stdcall FUN_100060f0(int * param_1, undefined4 * param_2)
 * body: 100060f0-10006143
 */

/* WARNING: Removing unreachable block (ram,0x10006122) */

undefined4 FUN_100060f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10006160();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_10006a00);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: undefined4 __stdcall FUN_10009860(int * param_1, undefined4 * param_2)
 * body: 10009860-100098b3
 */

/* WARNING: Removing unreachable block (ram,0x10009892) */

undefined4 FUN_10009860(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100098d0();
  puVar1 = thunk_FUN_1000bd60(param_1,0xc,(undefined4 *)thunk_FUN_1000a010);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



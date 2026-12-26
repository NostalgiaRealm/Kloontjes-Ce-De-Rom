
/* ==== FUN_10008010 @ 10008010 ==== 
 * signature: undefined4 __stdcall FUN_10008010(int * param_1, undefined4 * param_2)
 * body: 10008010-10008063
 */

/* WARNING: Removing unreachable block (ram,0x10008042) */

undefined4 FUN_10008010(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10008080();
  puVar1 = thunk_FUN_1000bd60(param_1,0x14,(undefined4 *)thunk_FUN_10008340);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



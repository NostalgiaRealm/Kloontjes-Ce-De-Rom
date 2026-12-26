
/* ==== FUN_00452494 @ 00452494 ==== 
 * signature: undefined4 __stdcall FUN_00452494(int param_1)
 * body: 00452494-004524c4
 */

undefined4 FUN_00452494(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00452266(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448d8e((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}



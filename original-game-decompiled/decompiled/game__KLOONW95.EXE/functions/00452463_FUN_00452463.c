
/* ==== FUN_00452463 @ 00452463 ==== 
 * signature: undefined4 __stdcall FUN_00452463(int param_1)
 * body: 00452463-00452493
 */

undefined4 FUN_00452463(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00452266(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448d62((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}




/* ==== FUN_00452592 @ 00452592 ==== 
 * signature: undefined4 __stdcall FUN_00452592(int param_1)
 * body: 00452592-004525c2
 */

undefined4 FUN_00452592(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00452266(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448e67((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}



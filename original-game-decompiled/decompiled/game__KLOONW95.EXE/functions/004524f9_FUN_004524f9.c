
/* ==== FUN_004524f9 @ 004524f9 ==== 
 * signature: undefined4 __stdcall FUN_004524f9(int param_1, int * param_2)
 * body: 004524f9-0045252c
 */

undefined4 FUN_004524f9(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00452266(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448dfc((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_8;
}




/* ==== FUN_0045252d @ 0045252d ==== 
 * signature: undefined4 __stdcall FUN_0045252d(int param_1, int * param_2)
 * body: 0045252d-00452560
 */

undefined4 FUN_0045252d(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00452266(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448e16((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_8;
}



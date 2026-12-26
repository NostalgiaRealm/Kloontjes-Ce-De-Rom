
/* ==== FUN_00448e67 @ 00448e67 ==== 
 * signature: undefined4 __stdcall FUN_00448e67(undefined4 * param_1)
 * body: 00448e67-00448e9c
 */

undefined4 FUN_00448e67(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00446953((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_0044693f((undefined4 *)*param_1);
    FUN_00493ed3(iVar2);
    FUN_00446950();
  }
  return local_4;
}



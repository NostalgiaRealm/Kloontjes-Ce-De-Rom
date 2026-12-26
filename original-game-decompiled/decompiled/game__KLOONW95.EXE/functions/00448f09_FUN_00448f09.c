
/* ==== FUN_00448f09 @ 00448f09 ==== 
 * signature: undefined4 __stdcall FUN_00448f09(undefined4 * param_1)
 * body: 00448f09-00448f3e
 */

undefined4 FUN_00448f09(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00446953((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    piVar2 = (int *)FUN_0044693f((undefined4 *)*param_1);
    FUN_00493fba(piVar2);
    FUN_00446950();
  }
  return local_4;
}



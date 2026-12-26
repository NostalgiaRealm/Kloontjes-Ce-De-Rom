
/* ==== FUN_00448dba @ 00448dba ==== 
 * signature: undefined4 __stdcall FUN_00448dba(undefined4 * param_1, short param_2)
 * body: 00448dba-00448dfb
 */

undefined4 FUN_00448dba(undefined4 *param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[1];
  piVar2 = (int *)FUN_0044693f((undefined4 *)*param_1);
  if (iVar1 != 0) {
    FUN_00494228(piVar2,'\0');
  }
  FUN_0043b24f(piVar2,param_2);
  if (iVar1 != 0) {
    FUN_00493df7(piVar2);
  }
  FUN_00446950();
  return 0;
}



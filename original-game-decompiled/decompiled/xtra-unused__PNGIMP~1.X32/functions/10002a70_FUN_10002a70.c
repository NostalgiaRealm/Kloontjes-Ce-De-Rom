
/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: int __stdcall FUN_10002a70(undefined4 * param_1)
 * body: 10002a70-10002ab4
 */

int FUN_10002a70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002c50(param_1);
    }
    FUN_10002190(param_1,(int *)piVar1[3]);
    DAT_1002f044 = DAT_1002f044 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



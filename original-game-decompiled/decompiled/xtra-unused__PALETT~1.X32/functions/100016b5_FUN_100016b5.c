
/* ==== FUN_100016b5 @ 100016b5 ==== 
 * signature: int __stdcall FUN_100016b5(undefined4 * param_1)
 * body: 100016b5-100016f5
 */

int FUN_100016b5(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000178c(param_1);
    }
    FUN_10001084(param_1,(int *)piVar1[3]);
    DAT_10007034 = DAT_10007034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



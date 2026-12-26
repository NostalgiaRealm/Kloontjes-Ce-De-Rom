
/* ==== FUN_10002f35 @ 10002f35 ==== 
 * signature: int __stdcall FUN_10002f35(undefined4 * param_1)
 * body: 10002f35-10002f75
 */

int FUN_10002f35(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003008(param_1);
    }
    FUN_100037a7(param_1,(int *)piVar1[3]);
    DAT_100180dc = DAT_100180dc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



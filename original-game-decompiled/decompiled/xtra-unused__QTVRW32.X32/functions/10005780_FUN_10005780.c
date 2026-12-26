
/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: int __stdcall FUN_10005780(undefined4 * param_1)
 * body: 10005780-100057c4
 */

int FUN_10005780(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005880(param_1);
    }
    FUN_10005a40(param_1,(int *)piVar1[3]);
    DAT_10017a88 = DAT_10017a88 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



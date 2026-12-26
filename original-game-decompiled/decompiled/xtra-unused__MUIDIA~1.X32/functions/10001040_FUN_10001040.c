
/* ==== FUN_10001040 @ 10001040 ==== 
 * signature: int __stdcall FUN_10001040(undefined4 * param_1)
 * body: 10001040-10001081
 */

int FUN_10001040(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001470(param_1);
    }
    FUN_10018710(param_1,(int *)piVar1[3]);
    DAT_1002b1c8 = DAT_1002b1c8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}




/* ==== FUN_1000684c @ 1000684c ==== 
 * signature: int __stdcall FUN_1000684c(undefined4 * param_1)
 * body: 1000684c-1000688c
 */

int FUN_1000684c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10006943(param_1);
    }
    FUN_10002680(param_1,(int *)piVar1[3]);
    DAT_10019184 = DAT_10019184 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



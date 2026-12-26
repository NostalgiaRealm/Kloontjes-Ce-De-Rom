
/* ==== FUN_100046d0 @ 100046d0 ==== 
 * signature: int __stdcall FUN_100046d0(undefined4 * param_1)
 * body: 100046d0-10004714
 */

int FUN_100046d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004680(param_1);
    }
    FUN_10004240(param_1,(int *)piVar1[3]);
    DAT_1002f0cc = DAT_1002f0cc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



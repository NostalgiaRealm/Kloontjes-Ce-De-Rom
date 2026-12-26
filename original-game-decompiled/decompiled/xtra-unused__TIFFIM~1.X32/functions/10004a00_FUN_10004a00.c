
/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: int __stdcall FUN_10004a00(undefined4 * param_1)
 * body: 10004a00-10004a44
 */

int FUN_10004a00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100049b0(param_1);
    }
    FUN_10004240(param_1,(int *)piVar1[3]);
    DAT_1002f0cc = DAT_1002f0cc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



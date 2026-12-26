
/* ==== FUN_1000120c @ 1000120c ==== 
 * signature: int __stdcall FUN_1000120c(undefined4 * param_1)
 * body: 1000120c-1000124c
 */

int FUN_1000120c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_FUN_1000d050;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



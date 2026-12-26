
/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: int __stdcall FUN_10001030(undefined4 * param_1)
 * body: 10001030-10001070
 */

int FUN_10001030(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_FUN_1000d000;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



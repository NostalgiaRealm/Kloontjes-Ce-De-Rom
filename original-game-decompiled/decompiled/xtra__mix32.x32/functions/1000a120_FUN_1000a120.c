
/* ==== FUN_1000a120 @ 1000a120 ==== 
 * signature: int __stdcall FUN_1000a120(undefined4 * param_1)
 * body: 1000a120-1000a164
 */

int FUN_1000a120(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_1000a0d0(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



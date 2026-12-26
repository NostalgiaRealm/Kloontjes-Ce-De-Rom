
/* ==== FUN_10004190 @ 10004190 ==== 
 * signature: int __stdcall FUN_10004190(undefined4 * param_1)
 * body: 10004190-100041d4
 */

int FUN_10004190(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10004290(param_1);
    }
    FUN_10008840(param_1,(int *)piVar1[3]);
    DAT_1001c128 = DAT_1001c128 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



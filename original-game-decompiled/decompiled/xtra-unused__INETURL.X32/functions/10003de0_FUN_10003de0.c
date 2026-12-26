
/* ==== FUN_10003de0 @ 10003de0 ==== 
 * signature: int __stdcall FUN_10003de0(undefined4 * param_1)
 * body: 10003de0-10003e24
 */

int FUN_10003de0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003f40(param_1);
    }
    FUN_100038a0(param_1,(int *)piVar1[3]);
    DAT_1001023c = DAT_1001023c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



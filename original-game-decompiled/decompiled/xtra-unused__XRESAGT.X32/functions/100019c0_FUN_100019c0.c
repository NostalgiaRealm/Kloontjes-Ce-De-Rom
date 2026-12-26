
/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: int __stdcall FUN_100019c0(undefined4 * param_1)
 * body: 100019c0-10001a04
 */

int FUN_100019c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001970(param_1);
    }
    FUN_100010b0(param_1,(int *)piVar1[3]);
    DAT_10006034 = DAT_10006034 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



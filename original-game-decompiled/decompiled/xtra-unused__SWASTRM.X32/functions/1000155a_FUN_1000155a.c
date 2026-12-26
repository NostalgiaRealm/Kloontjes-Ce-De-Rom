
/* ==== FUN_1000155a @ 1000155a ==== 
 * signature: int __stdcall FUN_1000155a(int * param_1)
 * body: 1000155a-1000159a
 */

int FUN_1000155a(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (int *)0x0) {
      FUN_10001a9a(param_1);
    }
    FUN_100055e8(param_1,(int *)piVar1[3]);
    DAT_1000f7d8 = DAT_1000f7d8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



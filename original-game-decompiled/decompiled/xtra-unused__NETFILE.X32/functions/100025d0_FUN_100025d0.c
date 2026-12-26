
/* ==== FUN_100025d0 @ 100025d0 ==== 
 * signature: int __stdcall FUN_100025d0(int * param_1)
 * body: 100025d0-1000260c
 */

int FUN_100025d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10003640(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_1001ad48 = DAT_1001ad48 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



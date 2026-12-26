
/* ==== FUN_100171a0 @ 100171a0 ==== 
 * signature: int * __stdcall FUN_100171a0(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 100171a0-10017208
 */

int * FUN_100171a0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  int unaff_ESI;
  int local_c;
  undefined1 local_8 [8];
  
  local_c = 0;
  piVar3 = (int *)0xfac9;
  piVar1 = *(int **)(param_3 + 4);
  bVar2 = FUN_10017210(param_1,*param_2,local_8,param_3);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    piVar3 = FUN_10017290(local_8,param_3,&local_c);
    (**(code **)(*piVar1 + 0x30))(piVar1,local_8);
    if (unaff_ESI != 0) {
      piVar3 = (int *)0xfac9;
    }
  }
  return piVar3;
}



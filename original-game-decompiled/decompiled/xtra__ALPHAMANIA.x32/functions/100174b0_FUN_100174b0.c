
/* ==== FUN_100174b0 @ 100174b0 ==== 
 * signature: undefined4 __stdcall FUN_100174b0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 100174b0-10017501
 */

undefined4 FUN_100174b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_3 + 4);
  bVar2 = FUN_10017210(param_1,param_2,local_8,param_3);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,local_8);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffec);
  }
  return 0xfac9;
}



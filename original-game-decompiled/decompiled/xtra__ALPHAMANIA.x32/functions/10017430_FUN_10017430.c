
/* ==== FUN_10017430 @ 10017430 ==== 
 * signature: undefined4 __stdcall FUN_10017430(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 10017430-100174a9
 */

/* WARNING: Removing unreachable block (ram,0x10017481) */

undefined4 FUN_10017430(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_3 + 4);
  bVar2 = FUN_10017210(param_1,*(undefined4 *)(param_2 + 0x18),local_8,param_3);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,local_8);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffec);
    if (*param_4 == 0xfac9) {
      *param_4 = 1;
    }
  }
  return 0xfac9;
}



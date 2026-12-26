
/* ==== FUN_1000a890 @ 1000a890 ==== 
 * signature: undefined4 __stdcall FUN_1000a890(int param_1, int * param_2)
 * body: 1000a890-1000a922
 */

undefined4 FUN_1000a890(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int *piVar3;
  
  bVar1 = FUN_1000ee30((char *)param_2,0x152);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)&stack0xfffffff8;
      (**(code **)(*piVar2 + 0x14))(piVar2,FUN_1000a840);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x18))(piVar3,8,param_2,0x14,s_serialNumber_10034340);
        (**(code **)(*param_2 + 8))(param_2);
      }
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    return 1;
  }
  FUN_10002150(0,0x2d,0);
  return 0;
}



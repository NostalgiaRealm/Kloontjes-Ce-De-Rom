
/* ==== FUN_10003425 @ 10003425 ==== 
 * signature: int __stdcall FUN_10003425(int * param_1)
 * body: 10003425-100034ba
 */

int FUN_10003425(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x2a] == 0xc) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_1000d358,&DAT_1000d368,param_1 + 0x4d5);
    if ((iVar2 == 0) &&
       (piVar1 = (int *)param_1[0x4d5],
       iVar2 = (**(code **)(*piVar1 + 0xc))
                         (piVar1,param_1[0x42d],param_1 + 0x4ce,param_1[0x4cb],param_1[0x4d2],
                          param_1[0x4cc],param_1[0x4cd],param_1[0x443],param_1[4],param_1),
       iVar2 == 0)) {
      (**(code **)(*param_1 + 0x118))(param_1,1);
      return 0;
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}



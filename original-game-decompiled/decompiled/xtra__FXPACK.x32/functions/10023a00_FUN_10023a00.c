
/* ==== FUN_10023a00 @ 10023a00 ==== 
 * signature: undefined __stdcall FUN_10023a00(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 10023a00-10023ac8
 */

void FUN_10023a00(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1002e3f0((int)param_2);
  iVar2 = FUN_1002e400((int)param_2);
  iVar3 = FUN_1002e3b0(param_2);
  iVar3 = (iVar1 >> 1) + iVar3;
  iVar1 = FUN_1002e3c0((int)param_2);
  iVar1 = (iVar2 >> 1) + iVar1;
  iVar2 = FUN_1002e3c0((int)param_1);
  iVar2 = (iVar1 - iVar2) % param_4;
  if (iVar2 < 0) {
    iVar2 = iVar2 + param_4;
  }
  FUN_1002e220(param_1,param_1[1] + iVar2);
  iVar2 = FUN_1002e3e0((int)param_1);
  iVar1 = (iVar2 - iVar1) % param_4;
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_4;
  }
  FUN_1002e240(param_1,param_1[3] - iVar1);
  iVar1 = FUN_1002e3b0(param_1);
  iVar1 = (iVar3 - iVar1) % param_3;
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_3;
  }
  FUN_1002e210(param_1,*param_1 + iVar1);
  iVar1 = FUN_1002e3d0((int)param_1);
  iVar3 = (iVar1 - iVar3) % param_3;
  if (iVar3 < 0) {
    iVar3 = iVar3 + param_3;
  }
  FUN_1002e230(param_1,param_1[2] - iVar3);
  return;
}



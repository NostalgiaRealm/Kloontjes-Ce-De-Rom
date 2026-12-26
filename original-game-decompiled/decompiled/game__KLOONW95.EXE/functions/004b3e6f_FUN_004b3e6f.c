
/* ==== FUN_004b3e6f @ 004b3e6f ==== 
 * signature: undefined4 __stdcall FUN_004b3e6f(int param_1, char * param_2, int param_3, int param_4)
 * body: 004b3e6f-004b3eef
 */

undefined4 FUN_004b3e6f(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  pbVar2 = (byte *)FUN_0050382e(0x1002,2);
  if (pbVar2 == (byte *)0x0) {
    uVar3 = 0x80040002;
  }
  else {
    if (param_3 == -1) {
      param_3 = 2;
    }
    FUN_004b8a59(param_2,pbVar2,0x1000);
    if (param_4 == 0) {
      FUN_004badce(*(int **)(iVar1 + 0x102c),pbVar2,(short)param_3,0x1000);
    }
    else {
      FUN_004b8ddf(*(int **)(iVar1 + 0x102c),pbVar2,(short)param_3,1,1,0x1000);
    }
    FUN_00503856((uint)pbVar2);
  }
  return uVar3;
}




/* ==== FUN_004b4107 @ 004b4107 ==== 
 * signature: undefined4 __stdcall FUN_004b4107(int param_1, int * param_2)
 * body: 004b4107-004b416f
 */

undefined4 FUN_004b4107(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar5 = 0x80040001;
  iVar2 = param_2[1];
  iVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  if (iVar3 != 0) {
    pbVar4 = (byte *)FUN_0050382e(0x1002,2);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = 0x80040002;
    }
    else {
      FUN_004b9500(*(int **)(iVar2 + 0x102c),pbVar4,0x1000);
      FUN_004ba438(*(int **)(iVar1 + 0x102c),pbVar4);
      FUN_00503856((uint)pbVar4);
      uVar5 = 0;
    }
  }
  return uVar5;
}



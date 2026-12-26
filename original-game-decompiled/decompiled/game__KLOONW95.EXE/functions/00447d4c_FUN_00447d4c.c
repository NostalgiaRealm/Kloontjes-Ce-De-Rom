
/* ==== FUN_00447d4c @ 00447d4c ==== 
 * signature: undefined4 __stdcall FUN_00447d4c(int param_1, int param_2, short * param_3)
 * body: 00447d4c-00447e16
 */

undefined4 FUN_00447d4c(int param_1,int param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = FUN_00447b7d(param_2,&local_8);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar5 = param_2 * 0x18 + param_1;
      iVar2 = iVar5 + 0x90;
      piVar3 = *(int **)(param_1 + 8);
    }
    else {
      iVar5 = param_2 * 0x18 + param_1;
      iVar2 = iVar5 + 0x1020;
      piVar3 = *(int **)(param_1 + 0xc);
    }
    uVar4 = FUN_004e787a(piVar3,*(int *)(iVar2 + 8));
    if ((int)uVar4 < 1) {
      *(undefined4 *)param_3 = DAT_00531a3e;
    }
    else {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar5 = iVar5 + 0x90;
        piVar3 = *(int **)(param_1 + 8);
      }
      else {
        iVar5 = iVar5 + 0x1020;
        piVar3 = *(int **)(param_1 + 0xc);
      }
      FUN_004e794e(piVar3,*(int *)(iVar5 + 8),0,(undefined4 *)param_3);
      if (*(short *)(param_1 + 0x5f28) != 0) {
        sVar1 = FUN_0041225d(DAT_0052d490,*(short *)(param_1 + 0x5f28),*param_3);
        *param_3 = sVar1;
      }
    }
  }
  return local_8;
}



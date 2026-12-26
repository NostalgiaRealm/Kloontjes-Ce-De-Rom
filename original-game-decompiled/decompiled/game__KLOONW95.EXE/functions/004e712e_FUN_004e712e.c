
/* ==== FUN_004e712e @ 004e712e ==== 
 * signature: short __stdcall FUN_004e712e(uint * param_1, int param_2)
 * body: 004e712e-004e71b1
 */

short FUN_004e712e(uint *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_004e787a((int *)param_1,param_2);
  FUN_00458d19(param_1,param_2,(void *)0x0,0);
  if (0 < (int)uVar2) {
    iVar4 = 0;
    do {
      iVar3 = FUN_004591b0((int *)param_1,param_2 + 1);
      iVar3 = *(int *)(iVar4 + 4 + iVar3);
      if (iVar3 != 0) {
        FUN_00458d19(param_1,iVar3,(void *)0x0,0);
      }
      iVar4 = iVar4 + 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_00458d19(param_1,param_2 + 1,(void *)0x0,0);
  sVar1 = FUN_00458d19(param_1,param_2 + 2,(void *)0x0,0);
  FUN_004e6f3c((int *)param_1,param_2);
  return sVar1;
}



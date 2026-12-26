
/* ==== FUN_004a55bf @ 004a55bf ==== 
 * signature: int __stdcall FUN_004a55bf(uint * param_1)
 * body: 004a55bf-004a5616
 */

int FUN_004a55bf(uint *param_1)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 == (uint *)0x0) {
    iVar5 = 0;
  }
  else {
    FUN_005038de(param_1);
    if (param_1 != (uint *)0x0) {
      piVar2 = (int *)FUN_004591b0((int *)param_1,0);
      psVar3 = (short *)((int)piVar2 + piVar2[1]);
      for (iVar4 = *piVar2 - piVar2[1]; 0 < iVar4; iVar4 = iVar4 - sVar1) {
        sVar1 = *psVar3;
        psVar3 = (short *)((int)psVar3 + (int)sVar1);
        iVar5 = iVar5 + 1;
      }
    }
    FUN_00503904(param_1);
  }
  return iVar5;
}



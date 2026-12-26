
/* ==== FUN_004df5cb @ 004df5cb ==== 
 * signature: undefined __stdcall FUN_004df5cb(int param_1)
 * body: 004df5cb-004df66f
 */

void FUN_004df5cb(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    uVar5 = 0x80040006;
  }
  else {
    piVar1 = (int *)(param_1 + 0x11c);
    if (*piVar1 == 0) {
      uVar5 = (**(code **)(**(int **)(param_1 + 0x118) + 0x18))(*(int **)(param_1 + 0x118),0,piVar1)
      ;
      if (uVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x120);
        iVar4 = 1;
        if (iVar2 != -1) {
          iVar4 = iVar2;
        }
        uVar5 = (**(code **)(*(int *)*piVar1 + 0xc))
                          ((int *)*piVar1,iVar4,2 - (uint)(*(short *)(param_1 + 4) == 4));
        if ((uVar5 != 0) && (*(int *)(param_1 + 0x120) == -1)) {
          uVar5 = (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0,1);
        }
      }
    }
    else {
      uVar5 = 0;
    }
    if ((uVar5 != 0) && (piVar3 = (int *)*piVar1, piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *piVar1 = 0;
    }
  }
  FUN_004df10c(uVar5);
  return;
}



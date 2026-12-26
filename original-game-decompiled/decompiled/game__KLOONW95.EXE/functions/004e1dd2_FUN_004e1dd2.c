
/* ==== FUN_004e1dd2 @ 004e1dd2 ==== 
 * signature: undefined __fastcall FUN_004e1dd2(uint * param_1)
 * body: 004e1dd2-004e1f06
 */

void __fastcall FUN_004e1dd2(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)((int)param_1 + 0xc6) != 0) {
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),0xf);
    FUN_004e1f07(param_1,0);
  }
  piVar1 = (int *)((int)param_1 + 0xa6);
  if (*piVar1 != 0) {
    puVar6 = (undefined4 *)((int)param_1 + 0xa2);
    if ((HANDLE)*puVar6 != (HANDLE)0x0) {
      DVar4 = WaitForSingleObject((HANDLE)*puVar6,100);
      if ((DVar4 == 0xffffffff) || (DVar4 == 0x102)) {
        TerminateThread((HANDLE)*puVar6,0);
      }
      *puVar6 = 0;
      *piVar1 = 0;
    }
  }
  puVar6 = (undefined4 *)((int)param_1 + 0xc6);
  iVar5 = 5;
  param_1[0x18] = 0;
  do {
    if ((HANDLE)*puVar6 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*puVar6);
      *puVar6 = 0;
    }
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar2 = *(int **)((int)param_1 + 0xc2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(int *)((int)param_1 + 0xc2) = 0;
  }
  uVar3 = *param_1;
  if (uVar3 != 0) {
    iVar5 = *(int *)(uVar3 + 0x14);
    if (iVar5 == 0) {
      FUN_0050bb60(uVar3);
      *param_1 = 0;
    }
    else if (uVar3 != 0) {
      while (iVar5 != 0) {
        uVar3 = *(uint *)(*param_1 + 0x14);
        FUN_0050bb60(*param_1);
        *param_1 = uVar3;
        iVar5 = *(int *)(uVar3 + 0x14);
      }
    }
  }
  FUN_0050bb60(param_1[0x16]);
  param_1[0x16] = 0;
  FUN_0050bb60(param_1[0x17]);
  param_1[0x17] = 0;
  _memset(param_1 + 2,0,0x28);
  _memset(param_1 + 0xc,0,0x28);
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 1;
  param_1[0x1c] = 1;
  *piVar1 = 0;
  return;
}



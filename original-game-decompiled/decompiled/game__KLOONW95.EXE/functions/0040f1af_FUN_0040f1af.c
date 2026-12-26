
/* ==== FUN_0040f1af @ 0040f1af ==== 
 * signature: undefined4 __stdcall FUN_0040f1af(int * param_1)
 * body: 0040f1af-0040f1ef
 */

undefined4 FUN_0040f1af(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if (*(int *)(*param_1 + 0xe) < 0) {
    uVar2 = 1;
  }
  else {
    if (0 < *(int *)(*param_1 + 0xe)) {
      DVar3 = timeGetTime();
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0x44) < (int)DVar3) {
        *(DWORD *)(iVar1 + 0x44) = (int)(1000000 / (longlong)*(int *)(iVar1 + 0xe)) + DVar3;
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



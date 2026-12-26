
/* ==== FUN_00479727 @ 00479727 ==== 
 * signature: undefined __stdcall FUN_00479727(undefined4 param_1, int * param_2)
 * body: 00479727-0047979b
 */

void FUN_00479727(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  ushort local_6;
  
  puVar4 = FUN_004722e5(DAT_00534996,(ushort)param_1,'\x01',&local_6);
  if (puVar4 == (ushort *)0x0) {
    FUN_004816f0(2);
  }
  else {
    iVar1 = *(int *)puVar4;
    piVar2 = *(int **)(puVar4 + 2);
    iVar3 = param_2[1];
    *(int *)puVar4 = *param_2;
    *(int *)(puVar4 + 2) = iVar3;
    if (iVar1 == -6) {
      FUN_004796ed(param_1,piVar2);
    }
    else if (iVar1 == 6) {
      FUN_004825cd(piVar2);
    }
    if (*param_2 == 6) {
      *(int *)(*(int *)param_2[1] + 4) = *(int *)(*(int *)param_2[1] + 4) + 1;
    }
  }
  return;
}



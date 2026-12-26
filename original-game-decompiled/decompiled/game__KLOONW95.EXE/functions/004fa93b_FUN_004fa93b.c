
/* ==== FUN_004fa93b @ 004fa93b ==== 
 * signature: undefined __stdcall FUN_004fa93b(char * param_1)
 * body: 004fa93b-004fa9a7
 */

void FUN_004fa93b(char *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short local_2;
  
  sVar3 = 0;
  if (*param_1 == '\x03') {
    piVar4 = (int *)FUN_004f24a3(*(int **)(*(int *)(param_1 + 2) + 0x10));
    sVar3 = *(short *)(param_1 + 0x22);
    iVar1 = **(int **)(*piVar4 + 8);
    local_2 = sVar3;
    sVar2 = FUN_004fa606(*(int *)(param_1 + 2),&local_2,sVar3);
    sVar3 = *(short *)(iVar1 + sVar2 * 4) + sVar3 + 3;
  }
  else if (*param_1 == '\f') {
    sVar3 = *(short *)(param_1 + 0x22) + 0xc;
  }
  FUN_004fa883(param_1,sVar3);
  return;
}



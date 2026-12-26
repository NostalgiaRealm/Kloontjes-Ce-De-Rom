
/* ==== FUN_004fa883 @ 004fa883 ==== 
 * signature: undefined __stdcall FUN_004fa883(char * param_1, short param_2)
 * body: 004fa883-004fa908
 */

void FUN_004fa883(char *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short local_6;
  
  local_6 = *(short *)(param_1 + 0xe);
  uVar2 = FUN_00458410();
  iVar3 = DAT_005360a4 + uVar2;
  if (4 < DAT_005360a4) {
    DAT_005360a4 = DAT_005360a4 - 2;
  }
  FUN_004fa606(*(int *)(param_1 + 2),&local_6,param_2);
  sVar1 = local_6 - *(short *)(param_1 + 0x22);
  if (*param_1 == '\x03') {
    sVar1 = -sVar1;
  }
  if (sVar1 != 0) {
    FUN_004fa722(param_1,sVar1);
    FUN_004fa4d2((int)param_1);
    FUN_00433792((undefined4 *)(param_1 + 0xe));
  }
  do {
    uVar2 = FUN_00458410();
  } while (uVar2 < DAT_005360a8);
  DAT_005360a8 = iVar3;
  return;
}




/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: undefined __fastcall FUN_10009b00(int * param_1)
 * body: 10009b00-10009bd0
 */

void __fastcall FUN_10009b00(int *param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  LPCSTR pCVar8;
  char *pcVar9;
  undefined4 auStack_18 [2];
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  FUN_10009690((int)param_1);
  iVar2 = *param_1;
  pcVar3 = *(code **)(iVar2 + 0x14);
  piVar4 = (int *)(*pcVar3)();
  piVar5 = (int *)(*pcVar3)();
  piVar6 = (int *)(**(code **)(iVar2 + 0x1c))();
  iStack_10 = *piVar6;
  if (param_1[0xb] == 0) {
    pcVar9 = (char *)param_1[7];
    pCVar8 = (LPCSTR)param_1[7];
  }
  else {
    pcVar9 = (char *)param_1[10];
    pCVar8 = (LPCSTR)param_1[10];
  }
  uVar7 = 0xffffffff;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  piVar6 = (int *)FUN_10003da0(*(void **)(iStack_10 + 8),auStack_18,pCVar8,~uVar7 - 1);
  iStack_c = piVar5[1];
  iStack_10 = *piVar5;
  iStack_8 = *piVar6 + iStack_10;
  iStack_4 = iStack_c + piVar6[1];
  *piVar4 = iStack_10;
  piVar4[1] = iStack_c;
  piVar4[2] = iStack_8;
  piVar4[3] = iStack_4;
  if ((int *)param_1[0x10] != (int *)0x0) {
    FUN_10009fe0((int *)param_1[0x10]);
  }
  FUN_10009860((int)param_1);
  return;
}



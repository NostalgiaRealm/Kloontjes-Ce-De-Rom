
/* ==== FUN_00406571 @ 00406571 ==== 
 * signature: undefined __stdcall FUN_00406571(int * param_1)
 * body: 00406571-0040663f
 */

void FUN_00406571(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  
  sVar7 = 0;
  iVar6 = param_1[3];
  if (iVar6 == 0) {
    if ((short)param_1[6] != 0xc) {
      return;
    }
    sVar4 = 0;
    sVar5 = 0;
    sVar8 = 0;
  }
  else {
    if (*(char *)(iVar6 + 0xe) != '\x05') {
      return;
    }
    piVar1 = *(int **)(iVar6 + 0x14);
    sVar7 = (short)param_1[6];
    if (sVar7 < 0) {
      return;
    }
    if (sVar7 < 2) {
      if (DAT_005317f8 != '\0') {
        FUN_00434df9();
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar6 = FUN_00503542((int)piVar1);
      cVar3 = FUN_004bed73(iVar6 * 2,1);
      if (cVar3 == '\0') {
        return;
      }
      FUN_004a1f41();
      FUN_00440ef8(piVar1,(short *)param_1[2]);
      return;
    }
    if (sVar7 != 0xc) {
      return;
    }
    iVar6 = *param_1;
    if ((piVar1 != (int *)0x0) && ((*(byte *)(iVar6 + 1) & 0x80) == 0)) {
      iVar2 = *piVar1;
      *(short *)(iVar6 + 0x12) = *(short *)(iVar2 + 8) - *(short *)(iVar2 + 4);
      *(short *)(iVar6 + 0x10) = *(short *)(iVar2 + 6) - *(short *)(iVar2 + 2);
    }
    sVar8 = *(short *)(iVar6 + 0xc);
    sVar7 = *(short *)(iVar6 + 0xe);
    sVar4 = *(short *)(iVar6 + 0x10) + sVar8;
    sVar5 = *(short *)(iVar6 + 0x12) + sVar7;
  }
  FUN_004dece3((undefined2 *)param_1[2],sVar7,sVar8,sVar5,sVar4);
  return;
}



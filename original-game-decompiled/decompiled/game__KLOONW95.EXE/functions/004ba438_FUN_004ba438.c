
/* ==== FUN_004ba438 @ 004ba438 ==== 
 * signature: undefined __stdcall FUN_004ba438(int * param_1, byte * param_2)
 * body: 004ba438-004ba5dd
 */

void FUN_004ba438(int *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  size_t sVar5;
  uint uVar6;
  short sVar7;
  byte *local_c;
  
  if (*param_1 != 0x50415448) {
    FUN_004badce(param_1,(byte *)0x0,2,0x104);
  }
  piVar1 = param_1 + 1;
  if ((((short)*piVar1 == 4) && (bVar3 = FUN_004ba5de(param_2,4), bVar3)) && (param_2[1] == 0x2f)) {
    sVar4 = (short)param_1[2];
    while (1 < sVar4) {
      FUN_004b9f92(param_1);
      sVar4 = (short)param_1[2];
    }
  }
  else {
    bVar3 = FUN_004ba5de(param_2,(short)*piVar1);
    if (bVar3) {
      FUN_004badce(param_1,param_2,(short)*piVar1,(short)param_1[4]);
      return;
    }
  }
  sVar4 = (short)*piVar1;
  if (sVar4 == 0) {
    local_c = &DAT_0052a1ec;
  }
  else if (sVar4 == 1) {
    local_c = &DAT_0052a1e8;
  }
  else if (sVar4 == 2) {
    local_c = &DAT_00527250;
  }
  else if ((sVar4 == 3) || (sVar4 == 4)) {
    local_c = &DAT_0052a1e4;
  }
  else {
    local_c = &DAT_00527250;
  }
  bVar2 = param_2[1];
  if (bVar2 == 0x40) {
    local_c = &DAT_0052a1ec;
    sVar4 = 2;
  }
  else if ((sVar4 == 1) && (bVar2 == 0x3a)) {
    sVar4 = 1;
  }
  else if ((sVar4 != 4) || (sVar4 = 1, bVar2 != 0x2f)) {
    sVar4 = 0;
  }
LAB_004ba537:
  if (*param_2 == 0xff) {
    sVar5 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar5 = (size_t)*param_2;
  }
  if ((int)sVar5 < (int)sVar4) {
    return;
  }
  sVar7 = sVar4 + 1;
  uVar6 = FUN_004ba7f7(param_2,(int)sVar7,local_c);
  sVar4 = (short)uVar6;
  bVar2 = param_2[sVar4];
  param_2[sVar4] = 0;
  if ((((int)sVar4 - (int)sVar7 != 2) || (param_2[sVar7] != 0x2e)) || (param_2[sVar7 + 1] != 0x2e))
  goto LAB_004ba5a6;
  FUN_004b9f92(param_1);
  goto LAB_004ba5d0;
LAB_004ba5a6:
  if (((int)sVar4 - (int)sVar7 != 1) || (param_2[sVar7] != 0x2e)) {
    if (sVar7 == sVar4) {
      FUN_004b9f92(param_1);
    }
    else {
      FUN_004ba050(param_1,(uint *)(param_2 + sVar7));
    }
LAB_004ba5d0:
    param_2[sVar4] = bVar2;
  }
  goto LAB_004ba537;
}



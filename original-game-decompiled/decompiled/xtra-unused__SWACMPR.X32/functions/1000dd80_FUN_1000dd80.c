
/* ==== FUN_1000dd80 @ 1000dd80 ==== 
 * signature: undefined4 __stdcall FUN_1000dd80(int param_1, undefined4 * param_2, int param_3)
 * body: 1000dd80-1000e04a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000dd80(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  if (DAT_10025608 < 1) {
    local_10 = DAT_100380d0 + -0x1c0 + DAT_10025608;
    iVar2 = DAT_100380d0;
  }
  else {
    iVar2 = DAT_100380d0 - DAT_10025608;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x480;
    }
    local_10 = DAT_100380d0 + -0x1c0;
  }
  if (0x47f < local_10) {
    local_10 = local_10 + -0x480;
  }
  if (local_10 < 0) {
    local_10 = local_10 + 0x480;
  }
  if (0 < param_3) {
    iVar5 = 0x480 - iVar2;
    puVar4 = &DAT_10050650 + iVar2;
    puVar3 = (undefined4 *)(param_1 + 0xe94);
    local_4 = param_3;
    local_c = &DAT_10050650;
    local_8 = (undefined4 *)(param_1 + 0xe94 + iVar5 * 4);
    do {
      if (iVar5 < 0x240) {
        FUN_10008a20(puVar4,puVar3,iVar5);
        iVar2 = 0x240 - iVar5;
        puVar6 = local_c;
        puVar7 = local_8;
      }
      else {
        iVar2 = 0x240;
        puVar6 = puVar4;
        puVar7 = puVar3;
      }
      puVar3 = puVar3 + 0x240;
      FUN_10008a20(puVar6,puVar7,iVar2);
      local_c = local_c + 0x480;
      local_8 = local_8 + 0x240;
      puVar4 = puVar4 + 0x480;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  iVar2 = DAT_100380d0;
  DAT_100380d0 = DAT_100380d0 + 0x240;
  if (0x47f < DAT_100380d0) {
    DAT_100380d0 = iVar2 + -0x240;
  }
  FUN_10017cc0((float *)&DAT_10050650,local_10,0x10059560,1,&DAT_100254d8,1,param_3);
  _DAT_10052a60 = _DAT_10052a60 + 1;
  DAT_1004e650 = DAT_1004e650 + 1;
  _DAT_10052a60 = _DAT_10052a60 & 0x7fff;
  if (1 < DAT_1004e650) {
    DAT_1004e650 = 0;
  }
  DAT_10052a68 = &DAT_1004eb60 + DAT_1004e650 * 0x35b;
  iVar2 = DAT_1004e650 - DAT_100255e4;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_10055e4c = DAT_10055e4c + 1;
  DAT_10053bc8 = &DAT_1004eb60 + iVar2 * 0x35b;
  if (1 < DAT_10055e4c) {
    DAT_10055e4c = 0;
  }
  DAT_10055e34 = &DAT_1004eb60 + DAT_10055e4c * 0x35b;
  iVar2 = DAT_10055e4c - DAT_100255e8;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_1004c460 = DAT_1004c460 + 1;
  uVar1 = DAT_1004c460;
  DAT_1004c460 = DAT_1004c460 & 0x7fff;
  DAT_1004bfc0 = &DAT_1004eb60 + iVar2 * 0x35b;
  DAT_1004c478 = uVar1 & 1;
  _DAT_1004c700 = DAT_1004c478 + 1 & 1;
  *(int *)(param_1 + 0xa0) = DAT_100380d8;
  DAT_100380d8 = DAT_100380d8 + 1;
  if (DAT_100380dc == DAT_100380d8) {
    DAT_100380d8 = 0;
  }
  iVar2 = FUN_1000ce40((float *)&DAT_10059560,param_1,DAT_1004c114,param_3);
  if (iVar2 == 0) {
    FUN_10004db0(1,0);
    return 0;
  }
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar5 = DAT_100380d0 + iVar2;
      iVar2 = iVar2 + 0x480;
      param_3 = param_3 + -1;
      *param_2 = &DAT_10050650 + iVar5;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return 1;
}



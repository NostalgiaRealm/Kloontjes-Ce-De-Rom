
/* ==== thunk_FUN_1000c940 @ 10001398 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000c940(int param_1, undefined4 * param_2, int param_3)
 * body: 10001398-1000139c
 * thunk to: FUN_1000c940
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000c940(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  int iStack_4;
  
  if (DAT_10084ad0 < 1) {
    iStack_8 = DAT_1002f328 + -0x1c0 + DAT_10084ad0;
    iVar2 = DAT_1002f328;
  }
  else {
    iVar2 = DAT_1002f328 - DAT_10084ad0;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x480;
    }
    iStack_8 = DAT_1002f328 + -0x1c0;
  }
  if (0x47f < iStack_8) {
    iStack_8 = iStack_8 + -0x480;
  }
  if (iStack_8 < 0) {
    iStack_8 = iStack_8 + 0x480;
  }
  if (0 < param_3) {
    iVar5 = 0x480 - iVar2;
    puVar4 = &DAT_1005af40 + iVar2;
    puVar3 = (undefined4 *)(param_1 + 0xe94);
    iStack_4 = param_3;
    puStack_c = &DAT_1005af40;
    puStack_10 = (undefined4 *)(param_1 + 0xe94 + iVar5 * 4);
    do {
      if (iVar5 < 0x240) {
        thunk_FUN_10014650(puVar4,puVar3,iVar5);
        iVar2 = 0x240 - iVar5;
        puVar6 = puStack_c;
        puVar7 = puStack_10;
      }
      else {
        iVar2 = 0x240;
        puVar6 = puVar4;
        puVar7 = puVar3;
      }
      puVar3 = puVar3 + 0x240;
      thunk_FUN_10014650(puVar6,puVar7,iVar2);
      puStack_c = puStack_c + 0x480;
      puStack_10 = puStack_10 + 0x240;
      puVar4 = puVar4 + 0x480;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  iVar2 = DAT_1002f328;
  DAT_1002f328 = DAT_1002f328 + 0x240;
  if (0x47f < DAT_1002f328) {
    DAT_1002f328 = iVar2 + -0x240;
  }
  thunk_FUN_1001f510((float *)&DAT_1005af40,iStack_8,0x10064140,1,&DAT_100849a0,1,param_3);
  _DAT_10056adc = _DAT_10056adc + 1;
  DAT_1005d374 = DAT_1005d374 + 1;
  _DAT_10056adc = _DAT_10056adc & 0x7fff;
  if (1 < DAT_1005d374) {
    DAT_1005d374 = 0;
  }
  DAT_10056aec = &DAT_1005d380 + DAT_1005d374 * 0x35b;
  iVar2 = DAT_1005d374 - DAT_10084aac;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_1005d368 = DAT_1005d368 + 1;
  DAT_10067fb4 = &DAT_1005d380 + iVar2 * 0x35b;
  if (1 < DAT_1005d368) {
    DAT_1005d368 = 0;
  }
  DAT_10058010 = &DAT_1005d380 + DAT_1005d368 * 0x35b;
  iVar2 = DAT_1005d368 - DAT_10084ab0;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 2;
  }
  DAT_1005d370 = DAT_1005d370 + 1;
  uVar1 = DAT_1005d370;
  DAT_1005d370 = DAT_1005d370 & 0x7fff;
  DAT_1005d36c = &DAT_1005d380 + iVar2 * 0x35b;
  DAT_10058024 = uVar1 & 1;
  _DAT_10058028 = DAT_10058024 + 1 & 1;
  *(int *)(param_1 + 0xa0) = DAT_1002f320;
  DAT_1002f320 = DAT_1002f320 + 1;
  if (DAT_1002f324 == DAT_1002f320) {
    DAT_1002f320 = 0;
  }
  iVar2 = thunk_FUN_1000b5a0((float *)&DAT_10064140,param_1,DAT_10058014,param_3);
  if (iVar2 == 0) {
    thunk_FUN_1001e8c0(1,0);
    return 0;
  }
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar5 = DAT_1002f328 + iVar2;
      iVar2 = iVar2 + 0x480;
      param_3 = param_3 + -1;
      *param_2 = &DAT_1005af40 + iVar5;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return 1;
}



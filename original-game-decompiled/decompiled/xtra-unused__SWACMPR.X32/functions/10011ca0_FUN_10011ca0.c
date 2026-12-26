
/* ==== FUN_10011ca0 @ 10011ca0 ==== 
 * signature: undefined4 __stdcall FUN_10011ca0(undefined4 * param_1, float * param_2, int param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 10011ca0-10011eea
 */

undefined4
FUN_10011ca0(undefined4 *param_1,float *param_2,int param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  bool bVar7;
  undefined4 *local_914;
  int local_910;
  undefined4 local_900 [576];
  
  if (2 < param_5) {
    return 0;
  }
  pfVar4 = (float *)(&DAT_100430d8 + param_5 * 0x1200);
  uVar5 = 0x10;
  do {
    FUN_10005140(param_1,pfVar4,0x90,param_5);
    if ((DAT_1002fd98 != 0) && ((uVar5 & 1) != 0)) {
      FUN_10008980(pfVar4 + 0x24,(float *)&DAT_1002fde0,pfVar4 + 0x24,0x120,0,0x120,0x10);
    }
    param_1 = param_1 + 0x20;
    pfVar4 = pfVar4 + 1;
    bVar7 = -1 < (int)uVar5;
    uVar5 = uVar5 - 1;
  } while (bVar7);
  if (param_6 != (undefined4 *)0x0) {
    FUN_10008a20(&DAT_10043090 + param_5 * 0x480,param_6,0x480);
  }
  uVar5 = 0;
  pfVar4 = param_2;
  pfVar6 = (float *)(&DAT_10043090 + param_5 * 0x480);
  do {
    if ((DAT_1002fd98 != 0) || (iVar2 = 1, (uVar5 & 1) == 0)) {
      iVar2 = 0;
    }
    iVar1 = param_3;
    if ((int)uVar5 < param_4) {
      iVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    FUN_10011ef0(pfVar6,pfVar4,iVar1,iVar2);
    pfVar4 = pfVar4 + 0x12;
    pfVar6 = pfVar6 + 0x24;
  } while ((int)uVar5 < 0x20);
  if (DAT_1002fd98 != 0) {
    if (param_3 == 2) goto LAB_10011e04;
    pfVar4 = param_2 + 0x11;
    iVar2 = 0;
    pfVar6 = param_2 + 0x12;
    do {
      iVar1 = iVar2 + 4;
      FUN_10008d40(pfVar6,pfVar4,0x48,0x48,(double)*(float *)((int)&DAT_1002fda0 + iVar2),
                   (double)*(float *)((int)&DAT_1002fdc0 + iVar2),0x1f);
      pfVar4 = pfVar4 + -1;
      iVar2 = iVar1;
      pfVar6 = pfVar6 + 1;
    } while (iVar1 < 0x20);
  }
  if (param_3 != 2) {
    return 0xffffffff;
  }
LAB_10011e04:
  if (0 < param_4) {
    FUN_10008a20(param_2,local_900,param_4 * 0x12);
  }
  iVar2 = 0x20 - param_4;
  local_910 = 1;
  local_914 = local_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  do {
    puVar3 = local_914;
    iVar1 = 4;
    pfVar6 = pfVar4;
    do {
      pfVar4 = pfVar6 + 1;
      FUN_10008a70(pfVar6,puVar3,iVar2,0x48,0x18);
      bVar7 = -1 < iVar1;
      puVar3 = puVar3 + 1;
      iVar1 = iVar1 + -1;
      pfVar6 = pfVar4;
    } while (bVar7);
    local_914 = local_914 + iVar2 * 6;
    bVar7 = -1 < local_910;
    local_910 = local_910 + -1;
  } while (bVar7);
  puVar3 = local_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  iVar1 = 1;
  do {
    FUN_10008a70(puVar3,pfVar4,iVar2 * 6,4,0xc);
    puVar3 = puVar3 + iVar2 * 6;
    bVar7 = -1 < iVar1;
    pfVar4 = pfVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (bVar7);
  return 0xffffffff;
}



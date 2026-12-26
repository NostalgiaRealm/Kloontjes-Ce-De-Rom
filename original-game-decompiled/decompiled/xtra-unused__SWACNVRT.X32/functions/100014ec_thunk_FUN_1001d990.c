
/* ==== thunk_FUN_1001d990 @ 100014ec ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001d990(undefined4 * param_1, float * param_2, int param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 100014ec-100014f0
 * thunk to: FUN_1001d990
 */

undefined4
thunk_FUN_1001d990(undefined4 *param_1,float *param_2,int param_3,int param_4,int param_5,
                  undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  bool bVar7;
  int iStack_914;
  undefined4 *puStack_910;
  undefined4 auStack_900 [576];
  
  if (2 < param_5) {
    return 0;
  }
  pfVar4 = (float *)(&DAT_10038478 + param_5 * 0x1200);
  uVar6 = 0x10;
  do {
    thunk_FUN_10017190(param_1,pfVar4,0x90,param_5);
    if ((DAT_1008a7c0 != 0) && ((uVar6 & 1) != 0)) {
      thunk_FUN_10014590(pfVar4 + 0x24,(float *)&DAT_1008a808,pfVar4 + 0x24,0x120,0,0x120,0x10);
    }
    param_1 = param_1 + 0x20;
    pfVar4 = pfVar4 + 1;
    bVar7 = -1 < (int)uVar6;
    uVar6 = uVar6 - 1;
  } while (bVar7);
  if (param_6 != (undefined4 *)0x0) {
    thunk_FUN_10014650(&DAT_10038430 + param_5 * 0x480,param_6,0x480);
  }
  uVar6 = 0;
  pfVar4 = (float *)(&DAT_10038430 + param_5 * 0x480);
  pfVar5 = param_2;
  do {
    if ((DAT_1008a7c0 != 0) || (iVar1 = 1, (uVar6 & 1) == 0)) {
      iVar1 = 0;
    }
    iVar2 = param_3;
    if ((int)uVar6 < param_4) {
      iVar2 = 0;
    }
    uVar6 = uVar6 + 1;
    FUN_1001d890(pfVar4,pfVar5,iVar2,iVar1);
    pfVar4 = pfVar4 + 0x24;
    pfVar5 = pfVar5 + 0x12;
  } while ((int)uVar6 < 0x20);
  if (DAT_1008a7c0 != 0) {
    if (param_3 == 2) goto LAB_1001daf7;
    pfVar4 = param_2 + 0x12;
    pfVar5 = param_2 + 0x11;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 4;
      thunk_FUN_10014c50(pfVar4,pfVar5,0x48,0x48,(double)*(float *)((int)&DAT_1008a7c8 + iVar1),
                         (double)*(float *)((int)&DAT_1008a7e8 + iVar1),0x1f);
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + -1;
      iVar1 = iVar2;
    } while (iVar2 < 0x20);
  }
  if (param_3 != 2) {
    return 0xffffffff;
  }
LAB_1001daf7:
  if (0 < param_4) {
    thunk_FUN_10014650(param_2,auStack_900,param_4 * 0x12);
  }
  iVar1 = 0x20 - param_4;
  iStack_914 = 1;
  puStack_910 = auStack_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  do {
    puVar3 = puStack_910;
    iVar2 = 4;
    pfVar5 = pfVar4;
    do {
      pfVar4 = pfVar5 + 1;
      thunk_FUN_100146c0(pfVar5,puVar3,iVar1,0x48,0x18);
      bVar7 = -1 < iVar2;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
      pfVar5 = pfVar4;
    } while (bVar7);
    puStack_910 = puStack_910 + iVar1 * 6;
    bVar7 = -1 < iStack_914;
    iStack_914 = iStack_914 + -1;
  } while (bVar7);
  puVar3 = auStack_900 + param_4 * 0x12;
  pfVar4 = param_2 + param_4 * 0x12;
  iVar2 = 1;
  do {
    thunk_FUN_100146c0(puVar3,pfVar4,iVar1 * 6,4,0xc);
    puVar3 = puVar3 + iVar1 * 6;
    bVar7 = -1 < iVar2;
    pfVar4 = pfVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (bVar7);
  return 0xffffffff;
}



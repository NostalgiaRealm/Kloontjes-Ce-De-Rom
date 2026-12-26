
/* ==== FUN_004e16c6 @ 004e16c6 ==== 
 * signature: undefined __stdcall FUN_004e16c6(undefined4 * param_1)
 * body: 004e16c6-004e1892
 */

void FUN_004e16c6(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  uint local_14;
  int *local_10;
  uint *local_c;
  short *local_8;
  
  sVar5 = 1;
  *DAT_00537374 = 0;
  iVar1 = DAT_0052ae78;
  if (param_1 != (undefined4 *)0x0) {
    bVar2 = FUN_004a82a9((int)param_1);
    if ((bVar2 & 0x20) != 0) {
      local_8 = FUN_004dfdd3((int)param_1,(int *)&local_10);
      if (local_8 != (short *)0x0) goto LAB_004e1715;
    }
  }
  sVar5 = -1;
  *DAT_00537374 = 0xff40;
LAB_004e1715:
  if ((sVar5 == 1) && ((*(byte *)((int)local_8 + 7) & 2) == 0)) {
    sVar5 = 0;
  }
  if ((sVar5 == 0) && (*(int *)(DAT_0052ae78 + 0x198) != 0)) {
    sVar5 = -1;
    *DAT_00537374 = 0xff39;
  }
  if (sVar5 == 1) {
    uVar3 = FUN_004a7e53((int)param_1);
    local_c = (uint *)(local_8 + 2);
    iVar6 = *(int *)(DAT_0052ae78 + 0x18c);
    if ((*local_c & 0xffffff) != 0) {
      iVar4 = FUN_004dfbf3((int)local_8);
      if ((int)uVar3 <= iVar4) {
        iVar6 = *(int *)(DAT_0052ae78 + 0x19c) + (*local_c & 0xffffff);
        if ((int)uVar3 < iVar4) {
          *local_c = *local_c | 0x80000000;
        }
      }
    }
    FUN_00466cdf(*(short *)(DAT_0052ae78 + 0x8a),*(int *)(DAT_0052ae78 + 0x1b8) + iVar6,0);
    local_14 = uVar3;
    FUN_0041002a((undefined1 *)&local_14);
    FUN_00466c33(*(short *)(DAT_0052ae78 + 0x8a),(LPCCH)&local_14,4);
    FUN_0041068c(0,*local_10,*local_8,uVar3,(ushort *)*param_1);
    FUN_00466c33(*(short *)(DAT_0052ae78 + 0x8a),(LPCCH)*param_1,uVar3);
    FUN_0041068c(1,*local_10,*local_8,uVar3,(ushort *)*param_1);
    *local_c = iVar6 - *(int *)(DAT_0052ae78 + 0x19c) | *local_c & 0xfd000000;
    iVar4 = *(int *)(DAT_0052ae78 + 0x18c);
    if (iVar6 == iVar4) {
      *(int *)(DAT_0052ae78 + 0x18c) = iVar4 + uVar3 + 4;
      if (*(int *)(DAT_0052ae78 + 400) < *(int *)(DAT_0052ae78 + 0x18c)) {
        *(int *)(DAT_0052ae78 + 400) = *(int *)(DAT_0052ae78 + 0x18c);
      }
    }
  }
  DAT_0052ae78 = iVar1;
  return;
}



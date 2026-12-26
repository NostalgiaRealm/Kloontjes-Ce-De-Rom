
/* ==== FUN_1000a620 @ 1000a620 ==== 
 * signature: undefined __cdecl FUN_1000a620(undefined4 * param_1, int param_2, ushort param_3)
 * body: 1000a620-1000a780
 */

void __cdecl FUN_1000a620(undefined4 *param_1,int param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int *piVar8;
  
  if ((HGLOBAL)param_1[0x32] != (HGLOBAL)0x0) {
    FUN_100097b0((HGLOBAL)param_1[0x32]);
  }
  iVar1 = FUN_10009a50(param_1,param_1[0x30] << 2);
  param_1[0x32] = iVar1;
  if (*(short *)(param_1 + 0x11) == 1) {
    uVar3 = FUN_10008c30((int)param_1);
    uVar2 = param_1[0x30];
    uVar4 = param_1[10];
    if (uVar2 != 0) {
      uVar6 = 0;
      do {
        uVar7 = uVar6 + 1;
        *(uint *)(param_1[0x32] + (uint)uVar6 * 4) = (uVar4 / uVar2) * uVar3;
        uVar6 = uVar7;
      } while ((uint)uVar7 < (uint)param_1[0x30]);
    }
  }
  else {
    iVar1 = (uint)param_3 * 0xc + 0xe;
    uVar2 = (*(code *)param_1[0x71])(param_1[0x6c]);
    for (; param_3 != 0; param_3 = param_3 - 1) {
      uVar4 = *(int *)(&DAT_10020ea8 + (uint)*(ushort *)(param_2 + 2) * 4) * *(int *)(param_2 + 4);
      if (4 < uVar4) {
        iVar1 = iVar1 + uVar4;
      }
      param_2 = param_2 + 0xc;
    }
    uVar6 = *(ushort *)((int)param_1 + 0x4e);
    uVar5 = 0;
    uVar7 = uVar5;
    if (param_1[0x30] != 0) {
      do {
        uVar5 = uVar7 + 1;
        *(uint *)(param_1[0x32] + (uint)uVar7 * 4) = (uVar2 - iVar1) / (uint)uVar6;
        uVar7 = uVar5;
      } while ((uint)uVar5 < (uint)param_1[0x30]);
    }
    iVar1 = (uint)(ushort)(uVar5 - 1) * 4;
    piVar8 = (int *)(param_1[0x32] + iVar1);
    iVar1 = *(int *)(param_1[0x31] + iVar1);
    if (uVar2 < (uint)(*piVar8 + iVar1)) {
      *piVar8 = uVar2 - iVar1;
    }
  }
  uVar2 = param_1[6];
  param_1[6] = uVar2 | 0x1000000;
  if ((uVar2 & 0x20000) == 0) {
    param_1[0x14] = param_1[10];
  }
  return;
}



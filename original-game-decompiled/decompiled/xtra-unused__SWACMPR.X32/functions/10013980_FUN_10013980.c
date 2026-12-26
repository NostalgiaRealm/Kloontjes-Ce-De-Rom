
/* ==== FUN_10013980 @ 10013980 ==== 
 * signature: undefined4 __stdcall FUN_10013980(int param_1)
 * body: 10013980-10013b8f
 */

undefined4 FUN_10013980(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  longlong lVar7;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_8 = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x30);
  local_4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar2 < 28000) {
    *(undefined4 *)(param_1 + 0x98) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x98) = 2;
  }
  *(uint *)(param_1 + 0x9c) = (*(int *)(param_1 + 0x60) == 0) + 1;
  iVar3 = FUN_10013b90(param_1,(undefined4 *)(param_1 + 0x8c));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 2;
  puVar5 = (undefined4 *)(param_1 + 0x90);
  do {
    iVar3 = iVar3 + -1;
    *puVar5 = *(undefined4 *)(param_1 + 0x8c);
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0);
  if ((((iVar4 < *(short *)PTR_DAT_10030570) || (*(short *)(PTR_DAT_10030570 + 2) <= iVar4)) ||
      (iVar2 < *(short *)(PTR_DAT_10030570 + 4))) ||
     ((*(short *)(PTR_DAT_10030570 + 6) <= iVar2 ||
      ((local_8 & *(ushort *)(PTR_DAT_10030570 + 8)) == 0)))) {
    local_c = 0;
    iVar3 = FUN_10013ca0(local_4,(int *)&local_8);
    if (iVar3 == 0) {
      return 0;
    }
    psVar6 = &DAT_10030368;
    sVar1 = DAT_10030368;
    while (0 < sVar1) {
      if ((((int)*psVar6 <= iVar4 / 1000) && (iVar4 / 1000 < (int)psVar6[1])) &&
         (((int)psVar6[2] <= iVar2 / 1000 &&
          ((iVar2 / 1000 < (int)psVar6[3] && ((local_8 & (ushort)psVar6[4]) != 0)))))) {
        local_c = 1;
        PTR_DAT_10030570 = (undefined *)psVar6;
        break;
      }
      psVar6 = psVar6 + 7;
      sVar1 = *psVar6;
    }
  }
  else {
    local_c = 1;
    psVar6 = (short *)PTR_DAT_10030570;
  }
  if (local_c == 0) {
    FUN_10004db0(1,0x1020);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x30) >> 1;
  if (iVar4 < *(int *)(param_1 + 0x3c)) {
    local_c = iVar4;
    lVar7 = __ftol();
    *(int *)(param_1 + 0x3c) = (int)lVar7;
  }
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 < 0) {
    *(int *)(param_1 + 0x84) = (int)psVar6[5];
    *(int *)(param_1 + 0x80) = (int)psVar6[5];
  }
  else {
    *(int *)(param_1 + 0x84) = iVar4;
    *(int *)(param_1 + 0x80) = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 < 0) {
    iVar4 = (int)psVar6[6];
  }
  *(int *)(param_1 + 0x88) = iVar4;
  iVar4 = FUN_10013d60(local_4,&local_c);
  if (iVar4 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x18) = local_c;
  return 1;
}



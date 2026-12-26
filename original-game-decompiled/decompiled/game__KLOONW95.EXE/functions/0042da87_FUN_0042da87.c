
/* ==== FUN_0042da87 @ 0042da87 ==== 
 * signature: undefined __stdcall FUN_0042da87(int param_1)
 * body: 0042da87-0042dd20
 */

void FUN_0042da87(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  HPEN h;
  HGDIOBJ h_00;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined4 *puVar9;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  
  pcVar1 = (char *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) == 0) {
    sVar8 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
    sVar5 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
    sVar3 = sVar5;
    if (*(short *)(param_1 + 0x42) < *(short *)(param_1 + 0x44)) {
      sVar3 = sVar8;
    }
    iVar6 = (int)sVar3 / (int)(uint)*(byte *)(param_1 + 0x12);
    sVar3 = (short)iVar6;
    if (iVar6 < 2) {
      sVar3 = 1;
    }
    *(short *)(param_1 + 0x3c) = sVar3;
    *(short *)(param_1 + 0x46) = sVar8 % sVar3;
    *(short *)(param_1 + 0x48) = sVar5 % sVar3;
    *(short *)(param_1 + 0x4a) = sVar8 / sVar3;
    *(short *)(param_1 + 0x4c) = sVar5 / sVar3;
    sVar3 = 0;
    do {
      iVar6 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(param_1 + 0x52 + iVar6 * 8) = 0xffff;
    } while (sVar3 < 3);
    FUN_0042c313(param_1);
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  puVar9 = (undefined4 *)(param_1 + 4);
  h = CreatePen(2,1,0xffffff);
  h_00 = SelectObject((HDC)*puVar9,h);
  iVar6 = SetROP2((HDC)*puVar9,7);
  local_10 = 0;
  iVar7 = *(short *)(param_1 + 0x42) + 1 >> 1;
  sVar3 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
  while( true ) {
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    local_14 = *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4c);
    *(short *)(param_1 + 0x48) = local_14;
    uVar2 = *(ushort *)(param_1 + 0x46);
    sVar8 = (short)iVar7;
    if (sVar8 <= (short)uVar2) break;
    if (*pcVar1 == '/') {
      local_16 = (sVar8 - uVar2) + *(short *)(param_1 + 0x28);
      local_12 = (short)((uint)uVar2 + iVar7) + *(short *)(param_1 + 0x28);
      sVar8 = sVar3 + local_14 + *(short *)(param_1 + 0x2c);
      local_14 = (sVar3 - local_14) + *(short *)(param_1 + 0x2c);
    }
    else {
      local_16 = (short)*(undefined4 *)(param_1 + 0x28) + uVar2;
      local_12 = (short)*(undefined4 *)(param_1 + 0x30) - uVar2;
      sVar8 = (short)*(undefined4 *)(param_1 + 0x34) - local_14;
      local_14 = (short)*(undefined4 *)(param_1 + 0x2c) + local_14;
    }
    if (*(short *)(param_1 + 0x52) != -1) {
      FUN_0042da2d((HDC)*puVar9,*(short *)(param_1 + 0x52),*(short *)(param_1 + 0x54),
                   *(short *)(param_1 + 0x56),*(short *)(param_1 + 0x58));
    }
    sVar5 = 0;
    do {
      local_e = 0;
      do {
        iVar4 = (int)local_e;
        local_e = local_e + 1;
        iVar4 = iVar4 + sVar5 * 4;
        *(undefined2 *)(pcVar1 + iVar4 * 2 + 0x42) = *(undefined2 *)(param_1 + 0x5a + iVar4 * 2);
      } while (local_e < 4);
      sVar5 = sVar5 + 1;
    } while (sVar5 < 2);
    *(short *)(param_1 + 0x62) = local_16;
    *(short *)(param_1 + 100) = local_14;
    *(short *)(param_1 + 0x66) = local_12 + -1;
    *(short *)(param_1 + 0x68) = sVar8 + -1;
    FUN_0042da2d((HDC)*puVar9,*(short *)(param_1 + 0x62),*(short *)(param_1 + 100),
                 *(short *)(param_1 + 0x66),sVar8 + -1);
    local_10 = local_10 + 1;
    if (*(short *)(param_1 + 0x40) <= local_10) goto LAB_0042dcf3;
  }
  sVar3 = 0;
  do {
    iVar7 = (int)sVar3;
    sVar8 = *(short *)(param_1 + 0x52 + iVar7 * 8);
    if (sVar8 != -1) {
      FUN_0042da2d((HDC)*puVar9,sVar8,*(short *)(pcVar1 + iVar7 * 8 + 0x44),
                   *(short *)(pcVar1 + iVar7 * 8 + 0x46),*(short *)(pcVar1 + iVar7 * 8 + 0x48));
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  *(undefined4 *)(param_1 + 0x18) = 0;
LAB_0042dcf3:
  SetROP2((HDC)*puVar9,(int)(short)iVar6);
  SelectObject((HDC)*puVar9,h_00);
  DeleteObject(h);
  return;
}



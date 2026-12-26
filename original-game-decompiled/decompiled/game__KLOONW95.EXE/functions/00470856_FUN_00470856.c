
/* ==== FUN_00470856 @ 00470856 ==== 
 * signature: undefined __stdcall FUN_00470856(int param_1)
 * body: 00470856-004709f7
 */

void FUN_00470856(int param_1)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  bool bVar7;
  ushort local_4;
  
  if (DAT_00535e2c == '\0') {
    FUN_0047044e(param_1,(byte *)(param_1 + 0x1a),(short *)(param_1 + 0x14));
  }
  else {
    uVar4 = 0;
    sVar5 = *(short *)(param_1 + 0x10);
    uVar6 = 0;
    pbVar3 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    while ((0 < sVar5 && (local_4 = (&DAT_005346e4)[*pbVar3], (local_4 & 0x2000) != 0))) {
      if (DAT_0053425c == *pbVar3) {
        sVar5 = sVar5 + -1;
        pbVar3 = pbVar3 + 1;
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        if (sVar5 < 1) break;
      }
      sVar5 = sVar5 + -1;
      pbVar3 = pbVar3 + 1;
    }
    if ((((local_4 & 0x1000) == 0) && (0 < sVar5)) &&
       ((*pbVar3 != 0x2d || ((sVar5 < 2 || (pbVar3[1] != 0x2d)))))) {
      bVar7 = (local_4 & 0x4000) != 0;
      uVar6 = (ushort)bVar7;
      uVar4 = 1;
      bVar1 = *pbVar3;
      sVar5 = sVar5 + -1;
      pbVar3 = pbVar3 + 1;
      *(byte *)(param_1 + 0x1b) = bVar1;
      if ((local_4 & 0x8000) == 0) {
        for (; 0 < sVar5; sVar5 = sVar5 + -1) {
          uVar2 = (&DAT_005346e4)[*pbVar3];
          if ((uVar2 & 0xb000) == 0) {
LAB_00470994:
            if ((uVar2 & 0x4000) != 0) {
              uVar6 = uVar6 + 1;
            }
            uVar4 = uVar4 + 1;
            if ((short)uVar4 < 0x105) {
              *(byte *)((short)uVar4 + 0x1a + param_1) = *pbVar3;
            }
          }
          else {
            if ((int)(short)DAT_0053425c != (uint)*pbVar3) {
LAB_00470964:
              if (((*pbVar3 == 0x2d || *pbVar3 == 0x2b) && (bVar7)) &&
                 ((pbVar3[-1] == 0x65 || (pbVar3[-1] == 0x45)))) goto LAB_00470994;
              break;
            }
            sVar5 = sVar5 + -1;
            pbVar3 = pbVar3 + 1;
            *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
            if (sVar5 < 1) goto LAB_00470964;
          }
          pbVar3 = pbVar3 + 1;
        }
      }
    }
    if (0x103 < (short)uVar4) {
      uVar4 = 0x104;
    }
    *(undefined1 *)(uVar4 + 0x1b + param_1) = 0;
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    *(ushort *)(param_1 + 0x14) = uVar6;
    *(char *)(param_1 + 0x1a) = (char)uVar4;
    *(int *)(param_1 + 8) = (int)pbVar3 - **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x10) = (int)sVar5;
  }
  return;
}




/* ==== FUN_004d5537 @ 004d5537 ==== 
 * signature: undefined __stdcall FUN_004d5537(undefined4 * param_1, int * param_2, short param_3)
 * body: 004d5537-004d564a
 */

void FUN_004d5537(undefined4 *param_1,int *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  char *pcVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  short local_8;
  short local_6;
  
  psVar8 = (short *)*param_1;
  pcVar5 = (char *)*param_2;
  uVar4 = (int)param_3 / 2;
  sVar2 = (short)uVar4;
  do {
    if (sVar2 < 1) {
      *param_1 = psVar8;
      *param_2 = (int)pcVar5;
      return;
    }
    uVar3 = (ushort)uVar4;
    psVar9 = psVar8;
    if ((((short)uVar3 < 3) || (psVar8[1] != *psVar8)) || (psVar8[2] != *psVar8)) {
      do {
        psVar6 = psVar9;
        uVar3 = (short)uVar4 - 1;
        uVar4 = (uint)uVar3;
        psVar9 = psVar6 + 1;
        if ((short)uVar3 < 1) break;
      } while ((((short)uVar3 < 3) || (psVar6[2] != *psVar9)) || (psVar6[3] != *psVar9));
      uVar7 = (int)psVar9 - (int)psVar8 >> 1;
      uVar12 = uVar7 & 0xffff;
      uVar11 = (ushort)uVar7;
      while (0 < (short)uVar11) {
        sVar10 = (short)uVar12;
        sVar2 = sVar10;
        if (0x7f < sVar10) {
          sVar2 = 0x7f;
        }
        *pcVar5 = (char)sVar2 + -1;
        pcVar5 = pcVar5 + 1;
        local_8 = sVar2;
        if (0 < sVar2) {
          do {
            sVar1 = *psVar8;
            psVar8 = psVar8 + 1;
            *pcVar5 = (char)((ushort)sVar1 >> 8);
            pcVar5[1] = (char)sVar1;
            pcVar5 = pcVar5 + 2;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        uVar11 = sVar10 - sVar2;
        uVar12 = (uint)uVar11;
      }
      psVar9 = psVar8;
      if (2 < (short)uVar3) goto LAB_004d55df;
    }
    else {
LAB_004d55df:
      sVar2 = *psVar9;
      uVar3 = uVar3 - 3;
      for (psVar8 = psVar9 + 3; (uVar4 = (uint)uVar3, 0 < (short)uVar3 && (*psVar8 == sVar2));
          psVar8 = psVar8 + 1) {
        uVar3 = uVar3 - 1;
      }
      uVar12 = (int)psVar8 - (int)psVar9 >> 1;
      uVar3 = (ushort)uVar12;
      while (0 < (short)uVar3) {
        sVar10 = (short)uVar12;
        local_6 = sVar10;
        if (0x7f < sVar10) {
          local_6 = 0x7f;
        }
        uVar3 = sVar10 - local_6;
        uVar12 = (uint)uVar3;
        *pcVar5 = '\x01' - (char)local_6;
        pcVar5[1] = (char)((ushort)sVar2 >> 8);
        pcVar5[2] = (char)sVar2;
        pcVar5 = pcVar5 + 3;
      }
    }
    sVar2 = (short)uVar4;
  } while( true );
}




/* ==== FUN_100094f0 @ 100094f0 ==== 
 * signature: undefined4 __cdecl FUN_100094f0(int * param_1, int * param_2)
 * body: 100094f0-1000993b
 */

uint __cdecl FUN_100094f0(int *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_14c;
  uint local_144;
  int local_140;
  int local_13c;
  short local_138;
  short local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  uint local_114;
  int local_110;
  int *local_10c;
  int local_108;
  int *local_104;
  int local_100 [64];
  
  iVar4 = param_1[0x67];
  iVar5 = param_1[0x5d];
  uVar8 = 1 << (*(byte *)(param_1 + 0x5f) & 0x1f);
  uVar9 = -1 << (*(byte *)(param_1 + 0x5f) & 0x1f);
  if (((param_1[0x41] != 0) && (*(int *)(iVar4 + 0x28) == 0)) &&
     (uVar10 = FUN_100090b0((int)param_1), (char)uVar10 == '\0')) {
    return uVar10 & 0xffffff00;
  }
  local_10c = param_1;
  local_120 = *(undefined4 *)param_1[6];
  local_11c = ((undefined4 *)param_1[6])[1];
  local_118 = param_1[0x60];
  uVar10 = *(uint *)(iVar4 + 8);
  iVar14 = *(int *)(iVar4 + 0xc);
  local_108 = iVar4 + 0x10;
  iVar6 = *param_2;
  local_13c = *(int *)(iVar4 + 0x14);
  local_124 = 0;
  local_14c = param_1[0x5c];
  iVar7 = *(int *)(iVar4 + 0x3c);
  local_138 = (short)uVar8;
  local_128 = (short)uVar9;
  if (local_13c == 0) {
    if (local_14c <= iVar5) {
      local_104 = local_100;
      do {
        if (iVar14 < 8) {
          uVar11 = FUN_10008230(&local_120,uVar10,iVar14,0);
          if ((char)uVar11 == '\0') goto LAB_10009908;
          iVar14 = local_110;
          uVar10 = local_114;
          if (7 < local_110) goto LAB_10009626;
          iVar12 = 1;
LAB_1000965c:
          uVar11 = FUN_10008330(&local_120,uVar10,iVar14,iVar7,iVar12);
          iVar14 = local_110;
          uVar10 = local_114;
          local_144 = uVar11;
          if ((int)uVar11 < 0) goto LAB_10009908;
        }
        else {
LAB_10009626:
          uVar11 = (int)uVar10 >> ((char)iVar14 - 8U & 0x1f) & 0xff;
          iVar12 = *(int *)(iVar7 + 0xd4 + uVar11 * 4);
          if (iVar12 == 0) {
            iVar12 = 9;
            goto LAB_1000965c;
          }
          iVar14 = iVar14 - iVar12;
          local_144 = (uint)*(byte *)(iVar7 + 0x4d4 + uVar11);
        }
        local_140 = (int)local_144 >> 4;
        if ((local_144 & 0xf) == 0) {
          local_144 = 0;
          if (local_140 != 0xf) {
            local_13c = 1 << ((byte)local_140 & 0x1f);
            if (local_140 != 0) {
              if ((iVar14 < local_140) &&
                 (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,local_140), iVar14 = local_110,
                 uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
              iVar14 = iVar14 - local_140;
              local_13c = local_13c +
                          ((int)uVar10 >> ((byte)iVar14 & 0x1f) &
                          (1 << ((byte)local_140 & 0x1f)) - 1U);
            }
            break;
          }
        }
        else {
          if ((local_144 & 0xf) != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x70;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if ((iVar14 < 1) &&
             (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
             uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
          iVar14 = iVar14 + -1;
          local_144 = uVar8;
          if (((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) == 0) {
            local_144 = uVar9;
          }
        }
        piVar13 = (int *)(&DAT_100136d8 + local_14c * 4);
        do {
          psVar1 = (short *)(iVar6 + *piVar13 * 2);
          if (*psVar1 == 0) {
            local_140 = local_140 + -1;
            if (local_140 < 0) break;
          }
          else {
            if ((iVar14 < 1) &&
               (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
               uVar10 = local_114, (char)uVar11 == '\0')) goto LAB_10009908;
            iVar14 = iVar14 + -1;
            if ((((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) != 0) &&
               (sVar2 = *psVar1, (uVar8 & (int)sVar2) == 0)) {
              if (sVar2 < 0) {
                *psVar1 = sVar2 + local_128;
              }
              else {
                *psVar1 = sVar2 + local_138;
              }
            }
          }
          piVar13 = piVar13 + 1;
          local_14c = local_14c + 1;
        } while (local_14c <= iVar5);
        if (local_144 != 0) {
          local_124 = local_124 + 1;
          iVar12 = *(int *)(&DAT_100136d8 + local_14c * 4);
          *local_104 = iVar12;
          *(undefined2 *)(iVar6 + iVar12 * 2) = (undefined2)local_144;
          local_104 = local_104 + 1;
        }
        local_14c = local_14c + 1;
      } while (local_14c <= iVar5);
    }
    if (local_13c == 0) goto LAB_100098c3;
  }
  if (local_14c <= iVar5) {
    piVar13 = (int *)(&DAT_100136d8 + local_14c * 4);
    do {
      psVar1 = (short *)(iVar6 + *piVar13 * 2);
      if (*psVar1 != 0) {
        if ((iVar14 < 1) &&
           (uVar11 = FUN_10008230(&local_120,uVar10,iVar14,1), iVar14 = local_110,
           uVar10 = local_114, (char)uVar11 == '\0')) {
LAB_10009908:
          if (0 < local_124) {
            piVar13 = local_100 + local_124;
            do {
              uVar11 = piVar13[-1];
              piVar13 = piVar13 + -1;
              *(undefined2 *)(iVar6 + uVar11 * 2) = 0;
            } while (piVar13 != local_100);
          }
          return uVar11 & 0xffffff00;
        }
        iVar14 = iVar14 + -1;
        if ((((int)uVar10 >> ((byte)iVar14 & 0x1f) & 1U) != 0) &&
           (sVar2 = *psVar1, (uVar8 & (int)sVar2) == 0)) {
          sVar3 = local_128;
          if (-1 < sVar2) {
            sVar3 = local_138;
          }
          *psVar1 = sVar2 + sVar3;
        }
      }
      piVar13 = piVar13 + 1;
      local_14c = local_14c + 1;
    } while (local_14c <= iVar5);
  }
  local_13c = local_13c + -1;
LAB_100098c3:
  *(undefined4 *)param_1[6] = local_120;
  *(undefined4 *)(param_1[6] + 4) = local_11c;
  param_1[0x60] = local_118;
  *(uint *)(iVar4 + 8) = uVar10;
  *(int *)(iVar4 + 0xc) = iVar14;
  *(int *)(iVar4 + 0x14) = local_13c;
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
  return CONCAT31((int3)((uint)local_118 >> 8),1);
}



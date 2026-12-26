
/* ==== FUN_10002070 @ 10002070 ==== 
 * signature: undefined4 __thiscall FUN_10002070(void * this, int param_1, int param_2, undefined1 * param_3, int param_4, int param_5, int * param_6)
 * body: 10002070-1000226b
 */

undefined4 __thiscall
FUN_10002070(void *this,int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,
            int *param_6)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int local_c;
  int local_4;
  
  sVar10 = 1;
  iVar5 = param_1 * param_4 * param_5 + *param_6;
  uVar9 = *(uint *)((int)this + 0x28);
  if ((uVar9 & 1) != 0) {
    sVar10 = 2;
  }
  if ((uVar9 & 6) == 0) {
    if ((uVar9 & 8) == 0) {
      if ((uVar9 & 0x20) == 0) {
        if ((uVar9 & 0x40) == 0) {
          if (0 < param_4) {
            puVar6 = (undefined1 *)(iVar5 + param_2);
            do {
              uVar3 = *param_3;
              param_3 = param_3 + sVar10;
              *puVar6 = uVar3;
              puVar6 = puVar6 + param_5;
              param_4 = param_4 + -1;
            } while (param_4 != 0);
          }
        }
        else {
          iVar11 = 0;
          if (0 < param_4) {
            pcVar7 = (char *)(param_2 + iVar5);
            do {
              pcVar1 = param_3 + iVar11;
              iVar11 = iVar11 + 1;
              *pcVar7 = -*pcVar1;
              pcVar7 = pcVar7 + param_5;
            } while (iVar11 < param_4);
          }
        }
      }
      else if (param_2 < param_5) {
        iVar11 = 0;
        if (0 < param_4) {
          pcVar7 = (char *)(iVar5 + param_2);
          do {
            pcVar1 = param_3 + iVar11;
            iVar11 = iVar11 + 1;
            *pcVar7 = -1 - *pcVar1;
            pcVar7 = pcVar7 + param_5;
          } while (iVar11 < param_4);
        }
      }
      else if ((param_2 == param_5) && (iVar11 = 0, 0 < param_4)) {
        pbVar8 = (byte *)(iVar5 + 1);
        do {
          uVar9 = (uint)(byte)param_3[iVar11];
          iVar5 = pbVar8[-1] - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          pbVar8[-1] = (byte)iVar5;
          iVar5 = *pbVar8 - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *pbVar8 = (byte)iVar5;
          iVar5 = pbVar8[1] - uVar9;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          iVar11 = iVar11 + 1;
          pbVar8[1] = (byte)iVar5;
          pbVar8 = pbVar8 + param_5;
        } while (iVar11 < param_4);
      }
    }
    else if ((param_2 < param_5) && (0 < param_4)) {
      puVar6 = (undefined1 *)(iVar5 + param_2);
      do {
        uVar3 = *param_3;
        param_3 = param_3 + sVar10;
        *puVar6 = uVar3;
        puVar6 = puVar6 + param_5;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  else if (param_2 == 0) {
    local_4 = 0;
    if (0 < param_4) {
      local_c = 0;
      do {
        puVar6 = (undefined1 *)(local_c + iVar5);
        iVar11 = local_4 + 1;
        iVar4 = (uint)(byte)param_3[local_4] * 3;
        *puVar6 = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar4);
        puVar6[1] = *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar4);
        puVar6[2] = *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar4);
        local_c = local_c + param_5;
        local_4 = iVar11;
      } while (iVar11 < param_4);
    }
  }
  else if (((param_2 == 1) && ((uVar9 & 8) == 0)) && (iVar11 = 0, 0 < param_4)) {
    puVar6 = (undefined1 *)(iVar5 + 3);
    do {
      puVar2 = param_3 + iVar11;
      iVar11 = iVar11 + 1;
      *puVar6 = *puVar2;
      puVar6 = puVar6 + param_5;
    } while (iVar11 < param_4);
  }
  return 0;
}



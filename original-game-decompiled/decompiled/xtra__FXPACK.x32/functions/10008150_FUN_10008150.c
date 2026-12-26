
/* ==== FUN_10008150 @ 10008150 ==== 
 * signature: undefined __stdcall FUN_10008150(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 10008150-100084cf
 */

void FUN_10008150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_EBX;
  ushort *puVar13;
  int unaff_retaddr;
  uint uStack_24;
  uint uStack_20;
  int local_1c [2];
  int iStack_14;
  int local_10;
  int iStack_8;
  int iStack_4;
  
  local_10 = 0;
  local_1c[0] = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  puVar3 = (undefined2 *)(**(code **)*param_3)(local_1c);
  if ((((uStack_20 == 0) && (pcVar4 = (char *)(**(code **)*param_1)(&uStack_20), uStack_24 == 0)) &&
      (pbVar5 = (byte *)(**(code **)*param_2)(&uStack_24), unaff_EBX == 0)) &&
     (((puVar3 != (undefined2 *)0x0 && (pcVar4 != (char *)0x0)) &&
      ((pbVar5 != (byte *)0x0 && (local_10 = iVar2, 0 < iVar2)))))) {
    do {
      do {
        uStack_20 = (uint)(*param_5 == 0);
        uVar6 = (uint)*param_5;
        puVar3 = (undefined2 *)((int)puVar3 + *(int *)(unaff_retaddr + 0x2c) * uVar6);
        pcVar4 = pcVar4 + *(int *)(iStack_4 + 0x2c) * uVar6;
        pbVar5 = pbVar5 + param_1[0xb] * uVar6;
        puVar13 = param_5 + 1;
        while( true ) {
          if (*puVar13 == 0) {
            uStack_20 = uStack_20 + 1;
          }
          else {
            iStack_14 = 0;
            if (*puVar13 != 0) {
              do {
                iVar2 = *(int *)(iStack_8 + 4);
                uVar6 = (uint)*(byte *)(puVar3 + 1) + *(int *)(iVar2 + 0x74);
                if (0xfe < (int)uVar6) {
                  uVar6 = 0xff;
                }
                if ((int)uVar6 < 0) {
                  uVar6 = 0;
                }
                uVar7 = (uint)(byte)((ushort)*puVar3 >> 8) + *(int *)(iVar2 + 0x78);
                if (0xfe < (int)uVar7) {
                  uVar7 = 0xff;
                }
                if ((int)uVar7 < 0) {
                  uVar7 = 0;
                }
                uVar8 = (uint)(byte)*puVar3 + *(int *)(iVar2 + 0x7c);
                if (0xfe < (int)uVar8) {
                  uVar8 = 0xff;
                }
                if ((int)uVar8 < 0) {
                  uVar8 = 0;
                }
                if (param_4 == 0xff) {
                  uVar12 = (uint)*pbVar5;
                }
                else {
                  uVar12 = (int)((uint)*pbVar5 * param_4) >> 8;
                }
                iStack_14 = iStack_14 + 1;
                uStack_24 = (uint)(byte)pcVar4[2];
                iVar2 = (uVar6 & 0xff) - uStack_24;
                uStack_24 = (uint)(byte)pcVar4[1];
                cVar1 = (char)(iVar2 * uVar12 >> 8) + pcVar4[2];
                pcVar4[2] = cVar1;
                pcVar4[1] = (char)(((uVar7 & 0xff) - uStack_24) * uVar12 >> 8) + pcVar4[1];
                *pcVar4 = (char)(((uVar8 & 0xff) - (CONCAT11(cVar1,*pcVar4) & 0xff)) * uVar12 >> 8)
                          + *pcVar4;
                puVar3 = (undefined2 *)((int)puVar3 + *(int *)(unaff_retaddr + 0x2c));
                pcVar4 = pcVar4 + *(int *)(iStack_4 + 0x2c);
                pbVar5 = pbVar5 + param_1[0xb];
              } while (iStack_14 < (int)(uint)*puVar13);
            }
          }
          param_5 = puVar13 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              uStack_20 = uStack_20 + 1;
            }
            else {
              iVar2 = 0;
              if (*param_5 != 0) {
                do {
                  iVar11 = *(int *)(iStack_8 + 4);
                  iVar9 = (uint)*(byte *)(puVar3 + 1) + *(int *)(iVar11 + 0x74);
                  if (0xfe < iVar9) {
                    iVar9 = 0xff;
                  }
                  if (iVar9 < 0) {
                    iVar9 = 0;
                  }
                  iVar10 = (uint)(byte)((ushort)*puVar3 >> 8) + *(int *)(iVar11 + 0x78);
                  if (0xfe < iVar10) {
                    iVar10 = 0xff;
                  }
                  if (iVar10 < 0) {
                    iVar10 = 0;
                  }
                  iVar11 = (uint)(byte)*puVar3 + *(int *)(iVar11 + 0x7c);
                  if (0xfe < iVar11) {
                    iVar11 = 0xff;
                  }
                  if (iVar11 < 0) {
                    iVar11 = 0;
                  }
                  iVar2 = iVar2 + 1;
                  pcVar4[2] = (char)iVar9;
                  pcVar4[1] = (char)iVar10;
                  *pcVar4 = (char)iVar11;
                  pcVar4 = pcVar4 + *(int *)(iStack_4 + 0x2c);
                  puVar3 = (undefined2 *)((int)puVar3 + *(int *)(unaff_retaddr + 0x2c));
                  pbVar5 = pbVar5 + param_1[0xb];
                } while (iVar2 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar13 + 2;
            goto LAB_1000849c;
          }
          if (local_1c[0] != 0) break;
          local_1c[0] = 1;
          puVar13 = param_5;
        }
        local_1c[0] = 0;
LAB_1000849c:
      } while ((int)uStack_20 < 3);
      puVar3 = (undefined2 *)((int)puVar3 + *(int *)(unaff_retaddr + 0x34));
      pcVar4 = pcVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}




/* ==== FUN_1610_86a2 @ 1610:86a2 ==== 
 * signature: int __stdcall16far FUN_1610_86a2(byte * param_1, int param_2, int param_3, int param_4, int param_5, long param_6, undefined4 * param_7, undefined2 param_8)
 * body: 1610:86a2-1610:8820;1610:8822-1610:8836;1610:8838-1610:8848;1610:884a-1610:885e;1610:8860-1610:8868;1610:886a-1610:8892
 */

int __stdcall16far
FUN_1610_86a2(byte *param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
             undefined4 *param_7,undefined2 param_8)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char local_118;
  char local_117;
  undefined2 local_116 [131];
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  if (-1 < param_6) {
    uVar8 = (undefined2)((ulong)*param_7 >> 0x10);
    iVar6 = (int)*param_7;
    if (param_6 < *(long *)(iVar6 + 8)) {
      iVar6 = (int)param_6 * 4 + iVar6;
      piVar2 = (int *)*(undefined2 *)(iVar6 + 0x14);
      iVar6 = *(int *)(iVar6 + 0x16);
      if (iVar6 != 0 || piVar2 != (int *)0x0) {
        local_10 = (int *)CONCAT22(iVar6,piVar2);
        if (param_5 != 0) {
LAB_1610_870a:
          iVar5 = param_5;
          local_a = FUN_1240_0000((undefined4 *)piVar2,iVar6);
          local_8 = 0;
          iVar6 = 0;
          do {
            local_c = 0;
            iVar3 = iVar6;
            if (0 < local_a) {
              do {
                local_8 = iVar3;
                local_6 = FUN_11a8_0000(0x108,(undefined2 *)CONCAT22(unaff_SS,&local_118),local_c,
                                        (undefined4 *)local_10);
                local_4 = iVar5;
                if (iVar6 == 0) {
                  if (((-1 < iVar5) &&
                      (((0 < iVar5 || (local_6 != 0)) &&
                       (iVar5 = (int)local_118 >> 0xf, local_118 == param_4)))) &&
                     (((iVar5 == param_5 && (iVar5 = (int)local_117 >> 0xf, local_117 == param_2))
                      && (iVar5 == param_3)))) goto LAB_1610_877a;
                }
                else if ((iVar6 == 1) && (iVar5 == 0 && local_6 == 0)) goto LAB_1610_877a;
                local_c = local_c + 1;
                iVar3 = local_8;
              } while (local_c < local_a);
            }
            if (iVar6 == 0) {
              if (*param_1 == 0) {
                return 0;
              }
              iVar6 = 1;
            }
            else if (iVar6 == 1) {
              local_c = local_a;
              iVar6 = 2;
            }
          } while (iVar6 != 2);
LAB_1610_877a:
          pbVar7 = (byte *)param_1;
          uVar8 = (undefined2)((ulong)param_1 >> 0x10);
          FUN_1170_05a2(local_116,unaff_SS,pbVar7,uVar8);
          local_118 = (char)param_4;
          local_117 = (undefined1)param_2;
          if (*param_1 == 0xff) {
            uVar4 = 0xffff;
            do {
              pbVar7 = pbVar7 + 1;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            } while (*pbVar7 != 0);
            local_4 = ~uVar4 - 1;
          }
          else {
            local_4 = (uint)*param_1;
          }
          iVar6 = FUN_11b8_0918((long)(int)(local_4 + 4),(undefined2 *)CONCAT22(unaff_SS,&local_118)
                                ,local_c,local_10);
          return iVar6;
        }
        if (param_4 == 2) {
          if (*param_1 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 6);
            *pbVar1 = *pbVar1 & 0xfd;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 6);
            *pbVar1 = *pbVar1 | 2;
          }
        }
        else {
          if (param_4 != 3) {
            if (param_4 == 4) {
              FUN_1120_0a98(0x10,(undefined2 *)
                                 CONCAT22((int)((ulong)*(undefined4 *)piVar2 >> 0x10),
                                          (undefined2 *)((int)*(undefined4 *)piVar2 + 8)),
                            (undefined2 *)param_1);
              return 0;
            }
            goto LAB_1610_870a;
          }
          if (*param_1 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 6);
            *pbVar1 = *pbVar1 & 0xfe;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)piVar2 + 6);
            *pbVar1 = *pbVar1 | 1;
          }
        }
        return 0;
      }
    }
  }
  return -0x32;
}



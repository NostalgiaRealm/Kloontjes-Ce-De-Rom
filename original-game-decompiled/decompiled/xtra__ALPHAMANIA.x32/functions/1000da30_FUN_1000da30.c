
/* ==== FUN_1000da30 @ 1000da30 ==== 
 * signature: undefined __stdcall FUN_1000da30(int * param_1, undefined4 * param_2, int param_3)
 * body: 1000da30-1000dc5f
 */

void FUN_1000da30(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  uint3 uVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  ushort uVar9;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  byte bVar10;
  uint uVar11;
  uint uStack_2c;
  uint uStack_28;
  undefined4 *local_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  undefined4 *local_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_24 = (undefined4 *)0x0;
  iVar3 = FUN_10006440((int)(param_1 + 1));
  local_18 = FUN_10006430((int)(param_1 + 1));
  local_14 = (undefined4 *)*param_2;
  pbVar4 = (byte *)(*(code *)*local_14)(&local_24);
  if ((uStack_28 == 0) && (pbVar4 != (byte *)0x0)) {
    local_14 = (undefined4 *)*unaff_retaddr;
    puVar5 = (ushort *)(*(code *)*local_14)(&uStack_28);
    if ((uStack_2c == 0) && (puVar5 != (ushort *)0x0)) {
      local_14 = (undefined4 *)*param_1;
      pbVar6 = (byte *)(*(code *)*local_14)(&uStack_2c);
      if ((unaff_EBX == 0) && (pbVar6 != (byte *)0x0)) {
        if (0 < iVar3) {
          do {
            iStack_10 = iVar3;
            if (0 < (int)local_24) {
              local_14 = local_24;
              do {
                uVar8 = (uint)*pbVar6;
                if ((int)param_2[7] < (int)uVar8) {
                  uVar2 = CONCAT12(*pbVar4,CONCAT11(pbVar4[1],pbVar4[2]));
                  uVar11 = (uint)uVar2 << 8;
                  if (((int)uVar8 < (int)param_2[6]) || (param_3 != 0xff)) {
                    uVar9 = (short)*puVar5 >> 5;
                    bVar7 = (byte)*puVar5;
                    bVar1 = (byte)(uVar9 >> 5);
                    bVar10 = (byte)uVar9 & 0x1f;
                    if (param_3 != 0xff) {
                      uVar8 = (int)(param_3 * uVar8) >> 8;
                    }
                    uStack_2c = bVar1 & 0xffffff1f;
                    uStack_28 = uVar2 >> 8 & 0xff;
                    uVar9 = CONCAT11((char)(((uVar2 & 0xff) - uStack_2c) * uVar8 >> 8) +
                                     (bVar1 & 0x1f),bVar7);
                    uStack_2c = (uint)bVar10;
                    uStack_28 = (uStack_28 - uStack_2c) * uVar8;
                    uVar11 = CONCAT13((char)(((uint)*pbVar4 - ((uVar9 & 0xff1f) & 0xff)) * uVar8 >>
                                            8) + (bVar7 & 0x1f),
                                      CONCAT12((char)(uStack_28 >> 8) + bVar10,uVar9)) & 0xffffff1f;
                  }
                  *puVar5 = (ushort)(byte)(uVar11 >> 8) << 10 | (ushort)(byte)(uVar11 >> 0x10) << 5
                            | (ushort)(byte)(uVar11 >> 0x18);
                }
                pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
                puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_8 + 0x2c));
                pbVar6 = pbVar6 + unaff_retaddr[0xb];
                local_14 = (undefined4 *)((int)local_14 + -1);
              } while (local_14 != (undefined4 *)0x0);
            }
            pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
            puVar5 = (ushort *)((int)puVar5 + *(int *)(iStack_8 + 0x34));
            pbVar6 = pbVar6 + unaff_retaddr[0xd];
            iStack_10 = iStack_10 + -1;
            iVar3 = iStack_10;
          } while (iStack_10 != 0);
        }
        (**(code **)(iStack_20 + 8))();
        (**(code **)(iStack_1c + 8))();
        (**(code **)(local_18 + 8))();
      }
    }
  }
  return;
}



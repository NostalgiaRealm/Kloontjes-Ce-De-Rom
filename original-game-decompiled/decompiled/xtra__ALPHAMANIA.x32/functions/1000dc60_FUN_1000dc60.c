
/* ==== FUN_1000dc60 @ 1000dc60 ==== 
 * signature: undefined __stdcall FUN_1000dc60(int * param_1, undefined4 * param_2, int param_3)
 * body: 1000dc60-1000dea1
 */

void FUN_1000dc60(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  short *psVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort uVar6;
  char cVar8;
  uint uVar7;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  byte bVar9;
  char cVar10;
  uint3 uVar11;
  uint uVar12;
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
  uint3 uVar13;
  
  local_24 = (undefined4 *)0x0;
  iVar2 = FUN_10006440((int)(param_1 + 1));
  local_18 = FUN_10006430((int)(param_1 + 1));
  local_14 = (undefined4 *)*param_2;
  psVar3 = (short *)(*(code *)*local_14)(&local_24);
  if ((uStack_28 == 0) && (psVar3 != (short *)0x0)) {
    local_14 = (undefined4 *)*unaff_retaddr;
    puVar4 = (ushort *)(*(code *)*local_14)(&uStack_28);
    if ((uStack_2c == 0) && (puVar4 != (ushort *)0x0)) {
      local_14 = (undefined4 *)*param_1;
      pbVar5 = (byte *)(*(code *)*local_14)(&uStack_2c);
      if ((unaff_EBX == 0) && (pbVar5 != (byte *)0x0)) {
        if (0 < iVar2) {
          do {
            iStack_10 = iVar2;
            if (0 < (int)local_24) {
              local_14 = local_24;
              do {
                uVar7 = (uint)*pbVar5;
                if ((int)param_2[7] < (int)uVar7) {
                  uVar6 = *psVar3 >> 5;
                  uVar12 = (CONCAT21((short)(((uint)(byte)*psVar3 << 0x18) >> 0x10),(char)uVar6) &
                           0x1fffff) & 0xffff1f;
                  uVar12 = CONCAT13((char)(uVar12 >> 0x10),
                                    CONCAT12((char)(uVar6 >> 5),(short)(uVar12 << 8))) & 0xff1fffff;
                  if (((int)uVar7 < (int)param_2[6]) || (param_3 != 0xff)) {
                    uVar6 = (short)*puVar4 >> 5;
                    uVar13 = (uint3)(uVar12 >> 8);
                    uVar12 = CONCAT31(uVar13,(char)*puVar4) & 0xffffff1f;
                    bVar1 = (byte)(uVar6 >> 5);
                    bVar9 = (byte)uVar6 & 0x1f;
                    if (param_3 != 0xff) {
                      uVar7 = (int)(param_3 * uVar7) >> 8;
                    }
                    uStack_2c = bVar1 & 0xffffff1f;
                    uStack_28 = uVar13 & 0xff;
                    uVar11 = CONCAT12((char)(((uVar13 >> 8 & 0xff) - uStack_2c) * uVar7 >> 8) +
                                      (bVar1 & 0x1f),(short)uVar12);
                    cVar10 = (char)uVar12;
                    uStack_2c = (uint)bVar9;
                    uStack_28 = (uStack_28 - uStack_2c) * uVar7;
                    cVar8 = (char)(((uint)(uVar13 >> 0x10) - (uVar11 & 0xff)) * uVar7 >> 8);
                    uVar12 = CONCAT13(cVar8 + cVar10,
                                      (int3)CONCAT22((short)(CONCAT13(cVar8,uVar11) >> 0x10),
                                                     CONCAT11((char)(uStack_28 >> 8) + bVar9,cVar10)
                                                    ));
                  }
                  *puVar4 = (ushort)(byte)(uVar12 >> 8) << 5 | (ushort)(byte)(uVar12 >> 0x10) << 10
                            | (ushort)(byte)(uVar12 >> 0x18);
                }
                psVar3 = (short *)((int)psVar3 + *(int *)(iStack_4 + 0x2c));
                puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_8 + 0x2c));
                pbVar5 = pbVar5 + unaff_retaddr[0xb];
                local_14 = (undefined4 *)((int)local_14 + -1);
              } while (local_14 != (undefined4 *)0x0);
            }
            psVar3 = (short *)((int)psVar3 + *(int *)(iStack_4 + 0x34));
            puVar4 = (ushort *)((int)puVar4 + *(int *)(iStack_8 + 0x34));
            pbVar5 = pbVar5 + unaff_retaddr[0xd];
            iStack_10 = iStack_10 + -1;
            iVar2 = iStack_10;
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



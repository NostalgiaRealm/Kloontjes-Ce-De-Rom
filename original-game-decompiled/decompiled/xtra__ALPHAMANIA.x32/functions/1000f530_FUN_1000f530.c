
/* ==== FUN_1000f530 @ 1000f530 ==== 
 * signature: undefined __stdcall FUN_1000f530(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1000f530-1000f6f3
 */

void FUN_1000f530(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint3 uVar1;
  int iVar2;
  ushort *puVar3;
  byte *pbVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  int unaff_EBX;
  uint uVar10;
  int iStack_1c;
  int iStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_4;
  
  local_14 = 0;
  iVar2 = FUN_10006440((int)(param_2 + 1));
  local_c = FUN_10006430((int)(param_2 + 1));
  local_14 = (**(code **)*param_3)(&local_14);
  if (((((iStack_18 == 0) && (puVar3 = (ushort *)(**(code **)*param_1)(&iStack_18), iStack_1c == 0))
       && (pbVar4 = (byte *)(**(code **)*param_2)(&iStack_1c), unaff_EBX == 0)) &&
      ((iStack_1c != 0 && (puVar3 != (ushort *)0x0)))) &&
     ((pbVar4 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < iStack_18) {
        local_14 = iStack_18;
        do {
          uVar7 = (uint)*pbVar4;
          if ((int)param_3[7] < (int)uVar7) {
            uVar10 = 0;
            if (((int)uVar7 < (int)param_3[6]) || (param_4 != 0xff)) {
              uVar6 = (short)*puVar3 >> 5;
              bVar8 = (byte)*puVar3;
              bVar9 = (byte)uVar6 & 0x1f;
              bVar5 = (byte)(uVar6 >> 5) & 0x1f;
              if (param_4 != 0xff) {
                uVar7 = (int)(uVar7 * param_4) >> 8;
              }
              uVar1 = CONCAT12((char)(-(bVar5 * uVar7) >> 8) + bVar5,
                               CONCAT11((char)(-(bVar9 * uVar7) >> 8) + bVar9,bVar8));
              uVar10 = CONCAT13((char)(-(((uVar1 & 0xffff1f) & 0xff) * uVar7) >> 8) + (bVar8 & 0x1f)
                                ,uVar1) & 0xffffff1f;
            }
            *puVar3 = (ushort)(byte)(uVar10 >> 8) << 5 | (ushort)(byte)(uVar10 >> 0x10) << 10 |
                      (ushort)(byte)(uVar10 >> 0x18);
          }
          puVar3 = (ushort *)((int)puVar3 + *(int *)(iStack_4 + 0x2c));
          pbVar4 = pbVar4 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      puVar3 = (ushort *)((int)puVar3 + *(int *)(iStack_4 + 0x34));
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}



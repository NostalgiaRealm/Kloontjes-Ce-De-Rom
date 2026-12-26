
/* ==== FUN_1000f2e0 @ 1000f2e0 ==== 
 * signature: undefined __stdcall FUN_1000f2e0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 1000f2e0-1000f522
 */

void FUN_1000f2e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_ESI;
  ushort *puVar7;
  uint uVar8;
  int iStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_4;
  
  local_c = 0;
  local_14 = 0;
  iVar2 = FUN_10006440((int)(param_2 + 1));
  FUN_10006430((int)(param_2 + 1));
  iVar3 = (**(code **)*param_3)(&local_14);
  if ((((iStack_18 == 0) && (pbVar4 = (byte *)(**(code **)*param_1)(&iStack_18), unaff_EBX == 0)) &&
      (pbVar5 = (byte *)(**(code **)*param_2)(&stack0xffffffe4), unaff_ESI == 0)) &&
     (((iVar3 != 0 && (pbVar4 != (byte *)0x0)) &&
      ((pbVar5 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))))) {
    do {
      do {
        uVar1 = *param_5;
        uVar8 = (uint)(uVar1 == 0);
        pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c) * (uint)uVar1;
        pbVar5 = pbVar5 + param_1[0xb] * (uint)uVar1;
        puVar7 = param_5 + 1;
        while( true ) {
          if (*puVar7 == 0) {
            uVar8 = uVar8 + 1;
          }
          else {
            local_14 = 0;
            if (*puVar7 != 0) {
              do {
                if (param_4 == 0xff) {
                  uVar6 = (uint)*pbVar5;
                }
                else {
                  uVar6 = (int)((uint)*pbVar5 * param_4) >> 8;
                }
                local_14 = local_14 + 1;
                pbVar4[2] = (char)(-(pbVar4[2] * uVar6) >> 8) + pbVar4[2];
                pbVar4[1] = (char)(-(pbVar4[1] * uVar6) >> 8) + pbVar4[1];
                *pbVar4 = (char)(-(*pbVar4 * uVar6) >> 8) + *pbVar4;
                pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
                pbVar5 = pbVar5 + param_1[0xb];
              } while (local_14 < (int)(uint)*puVar7);
            }
          }
          param_5 = puVar7 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              uVar8 = uVar8 + 1;
            }
            else {
              iVar2 = 0;
              if (*param_5 != 0) {
                do {
                  iVar2 = iVar2 + 1;
                  pbVar4[2] = 0;
                  pbVar4[1] = 0;
                  *pbVar4 = 0;
                  pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
                  pbVar5 = pbVar5 + param_1[0xb];
                } while (iVar2 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar7 + 2;
            goto LAB_1000f4ef;
          }
          if (iStack_18 != 0) break;
          iStack_18 = 1;
          puVar7 = param_5;
        }
        iStack_18 = 0;
LAB_1000f4ef:
      } while ((int)uVar8 < 3);
      pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}



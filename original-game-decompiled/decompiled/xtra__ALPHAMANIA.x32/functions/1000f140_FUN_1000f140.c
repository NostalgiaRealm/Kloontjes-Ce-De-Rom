
/* ==== FUN_1000f140 @ 1000f140 ==== 
 * signature: undefined __stdcall FUN_1000f140(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1000f140-1000f2dd
 */

void FUN_1000f140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 uVar7;
  int iStack_18;
  int iStack_14;
  int local_10;
  undefined4 local_c;
  int iStack_4;
  
  local_10 = 0;
  iVar2 = FUN_10006440((int)(param_2 + 1));
  local_c = FUN_10006430((int)(param_2 + 1));
  iVar3 = (**(code **)*param_3)(&local_10);
  if (((((iStack_14 == 0) && (pbVar4 = (byte *)(**(code **)*param_1)(&iStack_14), iStack_18 == 0))
       && (pbVar5 = (byte *)(**(code **)*param_2)(&iStack_18), unaff_EBX == 0)) &&
      ((iVar3 != 0 && (pbVar4 != (byte *)0x0)))) &&
     ((pbVar5 != (byte *)0x0 && (local_10 = iVar2, 0 < iVar2)))) {
    do {
      if (0 < iStack_18) {
        iStack_14 = iStack_18;
        do {
          uVar6 = (uint)*pbVar5;
          if ((int)param_3[7] < (int)uVar6) {
            uVar7 = 0;
            if (((int)uVar6 < (int)param_3[6]) || (param_4 != 0xff)) {
              bVar1 = *pbVar4;
              if (param_4 != 0xff) {
                uVar6 = (int)(uVar6 * param_4) >> 8;
              }
              uVar7 = CONCAT13((char)(-(bVar1 * uVar6) >> 8) + bVar1,
                               CONCAT12((char)(-(pbVar4[1] * uVar6) >> 8) + pbVar4[1],
                                        CONCAT11((char)(-(pbVar4[2] * uVar6) >> 8) + pbVar4[2],bVar1
                                                )));
            }
            pbVar4[2] = (byte)((uint)uVar7 >> 8);
            pbVar4[1] = (byte)((uint)uVar7 >> 0x10);
            *pbVar4 = (byte)((uint)uVar7 >> 0x18);
          }
          pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x2c);
          pbVar5 = pbVar5 + param_1[0xb];
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      pbVar4 = pbVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}




/* ==== FUN_10011e10 @ 10011e10 ==== 
 * signature: undefined __stdcall FUN_10011e10(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10011e10-100121b0
 */

void FUN_10011e10(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  int unaff_ESI;
  char *pcVar8;
  bool bVar9;
  int unaff_retaddr;
  ushort uVar10;
  int iStack_50;
  int iStack_4c;
  int local_48;
  undefined4 *local_44;
  int iStack_40;
  int iStack_3c;
  byte *local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  byte *pbStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_48 = 0;
  local_44 = (undefined4 *)FUN_10006440((int)(param_4 + 1));
  local_34 = FUN_10006430((int)(param_4 + 1));
  local_38 = (byte *)*param_2;
  iVar2 = (**(code **)local_38)(&local_48);
  if ((iStack_4c == 0) && (pcVar3 = (char *)(**(code **)*param_4)(&iStack_4c), iStack_50 == 0)) {
    local_44 = (undefined4 *)*param_1;
    iVar4 = (*(code *)*local_44)(&iStack_50);
    if ((unaff_EBX == 0) && (((iVar2 != 0 && (pcVar3 != (char *)0x0)) && (iVar4 != 0)))) {
      iVar2 = FUN_10006430(unaff_retaddr + 0x40);
      puVar7 = (undefined4 *)(unaff_retaddr + 4);
      iStack_1c = FUN_10006410((int)puVar7);
      iStack_1c = iStack_1c - (iVar2 >> 1);
      iVar4 = FUN_100063f0(puVar7);
      pbStack_20 = (byte *)(iVar4 - (iVar2 >> 1));
      local_34 = (**(code **)(local_48 + 4))(&stack0xffffffac);
      iVar2 = FUN_10006440((int)puVar7);
      iStack_1c = iVar2 * *(int *)(iStack_4 + 0x38) + local_34;
      (**(code **)(local_48 + 4))(&stack0xffffffa8);
      FUN_10006440(iStack_c + 4);
      iStack_4c = *(int *)(*(int *)(iStack_10 + 4) + 0x68);
      iStack_50 = *(int *)(*(int *)(iStack_10 + 4) + 0x6c);
      iVar2 = FUN_100063f0(param_4 + 1);
      iStack_3c = (int)param_2 + (unaff_retaddr - iVar2);
      iVar2 = FUN_10006400((int)(param_4 + 1));
      iVar2 = (int)param_1 + (param_3 - iVar2);
      bVar9 = param_3 != 0;
      local_44 = *(undefined4 **)(*(int *)(iStack_10 + 4) + 0x58);
      iStack_40 = *(int *)(*(int *)(iStack_10 + 4) + 0x5c);
      param_3 = param_4[0xf];
      if (bVar9) {
        iVar4 = (unaff_ESI + -1) * param_3;
        param_3 = -param_3;
        pcVar3 = pcVar3 + iVar4;
        iVar2 = unaff_ESI - iVar2;
        iStack_40 = -iStack_40;
      }
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)param_4[0xb];
      }
      else {
        param_2 = (undefined4 *)-param_4[0xb];
        pcVar3 = pcVar3 + (local_48 + -1) * param_4[0xb];
        iStack_3c = local_48 - iStack_3c;
        local_44 = (undefined4 *)-(int)local_44;
      }
      if (0 < unaff_ESI) {
        iStack_2c = -(iVar2 * iStack_40);
        iStack_18 = unaff_ESI;
        do {
          if (0 < local_48) {
            iStack_30 = -(iStack_3c * (int)local_44);
            pcVar8 = pcVar3;
            iVar2 = local_48;
            do {
              iVar4 = iStack_30 >> 8;
              if (((iVar4 < iStack_28) || (iStack_24 <= iVar4)) ||
                 ((pbVar5 = (byte *)(iStack_50 +
                                    (iStack_2c >> 8) * *(int *)(iStack_8 + 0x3c) +
                                    iVar4 * *(int *)(iStack_8 + 0x2c)), pbVar5 < local_38 ||
                  (pbStack_20 <= pbVar5)))) {
                bVar1 = 0;
              }
              else {
                bVar1 = *pbVar5;
              }
              uVar6 = (uint)bVar1;
              if (*(int *)(param_6 + 0x1c) < (int)uVar6) {
                pbVar5 = (byte *)(*(int *)(iStack_c + 0x3c) * (iStack_2c >> 8) +
                                  *(int *)(iStack_c + 0x2c) * iVar4 + iStack_4c);
                iVar4 = (uint)CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]) << 8;
                if (((int)uVar6 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  if (param_5 != 0xff) {
                    uVar6 = (int)(param_5 * uVar6) >> 8;
                  }
                  uVar10 = CONCAT11((char)(((uint)pbVar5[2] - (uint)(byte)pcVar8[2]) * uVar6 >> 8) +
                                    pcVar8[2],*pcVar8);
                  iVar4 = CONCAT13((char)(((uint)*pbVar5 - (uVar10 & 0xff)) * uVar6 >> 8) + *pcVar8,
                                   CONCAT12((char)(((uint)pbVar5[1] - (uint)(byte)pcVar8[1]) * uVar6
                                                  >> 8) + pcVar8[1],uVar10));
                }
                pcVar8[2] = (char)((uint)iVar4 >> 8);
                pcVar8[1] = (char)((uint)iVar4 >> 0x10);
                *pcVar8 = (char)((uint)iVar4 >> 0x18);
              }
              pcVar8 = pcVar8 + (int)param_2;
              iStack_30 = iStack_30 + (int)local_44;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          pcVar3 = pcVar3 + param_3;
          iStack_2c = iStack_2c + iStack_40;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}




/* ==== FUN_10014d50 @ 10014d50 ==== 
 * signature: undefined __stdcall FUN_10014d50(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 10014d50-100150f2
 */

void FUN_10014d50(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_EBX;
  uint unaff_EBP;
  undefined4 *puVar8;
  int unaff_ESI;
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
  char *pcStack_1c;
  int iStack_18;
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
      iVar4 = FUN_10006430(unaff_retaddr + 0x40);
      puVar8 = (undefined4 *)(unaff_retaddr + 4);
      iVar2 = FUN_10006410((int)puVar8);
      pcStack_1c = (char *)(iVar2 - (iVar4 >> 1));
      iVar5 = FUN_100063f0(puVar8);
      iVar2 = iStack_8;
      pbStack_20 = (byte *)(iVar5 - (iVar4 >> 1));
      iStack_3c = *(undefined4 *)(*(int *)(iStack_8 + 4) + 0x58);
      local_38 = *(byte **)(*(int *)(iStack_8 + 4) + 0x5c);
      local_34 = (**(code **)(local_48 + 4))(&stack0xffffffac);
      iVar4 = FUN_10006440((int)puVar8);
      pcStack_1c = (char *)(iVar4 * *(int *)(iStack_4 + 0x38) + local_34);
      (**(code **)(local_48 + 4))(&stack0xffffffa8);
      FUN_10006440(iStack_c + 4);
      iStack_4c = *(int *)(*(int *)(iVar2 + 4) + 0x68);
      iStack_50 = *(int *)(*(int *)(iVar2 + 4) + 0x6c);
      iVar2 = FUN_100063f0(param_4 + 1);
      iStack_3c = (int)param_2 + (unaff_retaddr - iVar2);
      iVar4 = FUN_10006400((int)(param_4 + 1));
      iVar2 = param_4[0xf];
      iVar4 = (int)param_1 + (param_3 - iVar4);
      bVar9 = param_3 != 0;
      param_3 = iVar2;
      if (bVar9) {
        pcVar3 = pcVar3 + (unaff_ESI + -1) * iVar2;
        iVar4 = unaff_ESI - iVar4;
        iStack_40 = -iStack_40;
        param_3 = -iVar2;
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
        iStack_2c = -(iVar4 * iStack_40);
        iStack_18 = unaff_ESI;
        do {
          pcStack_1c = pcVar3;
          if (0 < local_48) {
            local_34 = iStack_2c >> 8;
            iStack_30 = -(iStack_3c * (int)local_44);
            iVar2 = local_48;
            do {
              iVar4 = iStack_30 >> 8;
              if (((iVar4 < iStack_28) || (iStack_24 <= iVar4)) ||
                 ((pbVar6 = (byte *)(iStack_50 +
                                    *(int *)(iStack_8 + 0x2c) * iVar4 +
                                    *(int *)(iStack_8 + 0x3c) * local_34), pbVar6 < local_38 ||
                  (pbStack_20 <= pbVar6)))) {
                bVar1 = 0;
              }
              else {
                bVar1 = *pbVar6;
              }
              uVar7 = (uint)bVar1;
              if (*(int *)(param_6 + 0x1c) < (int)uVar7) {
                FUN_1001e960(param_4,*(byte *)(*(int *)(iStack_c + 0x3c) * local_34 +
                                               *(int *)(iStack_c + 0x2c) * iVar4 + iStack_4c),
                             &stack0xffffffa1,&stack0xffffffa2,&stack0xffffffa3);
                if (((int)uVar7 < *(int *)(param_6 + 0x18)) || (param_5 != 0xff)) {
                  if (param_5 != 0xff) {
                    uVar7 = (int)(param_5 * uVar7) >> 8;
                  }
                  uVar10 = CONCAT11((char)(((unaff_EBP >> 8 & 0xff) - (uint)(byte)pcVar3[2]) * uVar7
                                          >> 8) + pcVar3[2],*pcVar3);
                  unaff_EBP = CONCAT13((char)(((unaff_EBP >> 0x18) - (uVar10 & 0xff)) * uVar7 >> 8)
                                       + *pcVar3,
                                       CONCAT12((char)(((unaff_EBP >> 0x10 & 0xff) -
                                                       (uint)(byte)pcVar3[1]) * uVar7 >> 8) +
                                                pcVar3[1],uVar10));
                }
                pcVar3[2] = (char)(unaff_EBP >> 8);
                pcVar3[1] = (char)(unaff_EBP >> 0x10);
                *pcVar3 = (char)(unaff_EBP >> 0x18);
              }
              pcVar3 = pcVar3 + (int)param_2;
              iStack_30 = iStack_30 + (int)local_44;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          pcVar3 = pcStack_1c + param_3;
          iStack_2c = iStack_2c + iStack_40;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}



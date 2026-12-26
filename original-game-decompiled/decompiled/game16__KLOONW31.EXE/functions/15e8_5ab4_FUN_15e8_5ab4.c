
/* ==== FUN_15e8_5ab4 @ 15e8:5ab4 ==== 
 * signature: undefined __stdcall16far FUN_15e8_5ab4(char param_1, byte * param_2, undefined2 param_3, uint param_4, undefined * param_5)
 * body: 15e8:5ab4-15e8:5b38;15e8:5b3a-15e8:5b7e;15e8:5b80-15e8:5c2e;15e8:5c30-15e8:5c34;15e8:5c36-15e8:5c8e;15e8:5c90-15e8:5cac;15e8:5cae-15e8:5ce8;15e8:5cea-15e8:5d66;15e8:5d68-15e8:5d72;15e8:5d74-15e8:5ddc;15e8:5dde-15e8:5de2;15e8:5de4-15e8:5e53
 */

void __stdcall16far
FUN_15e8_5ab4(char param_1,byte *param_2,undefined2 param_3,uint param_4,undefined *param_5)

{
  undefined *puVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  byte *pbVar6;
  uint *unaff_SS;
  uint *puVar7;
  code *pcVar8;
  undefined4 local_1c;
  byte local_18 [8];
  byte local_10 [8];
  char local_8;
  char local_7;
  int local_6;
  undefined1 local_4;
  char local_3;
  
  local_8 = '\0';
  local_3 = '\0';
  local_1c = (undefined1 *)CONCAT22(DAT_1628_1d60,(undefined1 *)0xbcb0);
  local_4 = *(undefined1 *)0xbcb0;
  if ((*param_2 & 0x40) == 0) {
    if ((*param_2 & 0x21) == 0) {
LAB_15e8_5bf0:
      puVar1 = (undefined *)param_5;
      do {
        if (((*param_2 & 2) != 0) && (uVar4 = FUN_15e8_9b7e(), (char)uVar4 == '\0'))
        goto LAB_15e8_5b62;
        if ((*param_2 & 4) != 0) {
          if (((*param_2 & 8) == 0) && (param_1 != '\0')) {
            FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
          }
          else {
            if ((*param_2 & 8) == 0) {
              pcVar8 = (code *)CONCAT22((int)((ulong)param_5 >> 0x10),puVar1);
            }
            else {
              pcVar8 = FUN_15e8_5988;
            }
            FUN_15e8_75a6(pcVar8);
          }
          if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
        }
        if ((param_2[1] & 2) != 0) {
          uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_18,unaff_SS);
          if (((char)uVar4 != '\0') && (local_6 == 0x3c)) {
            uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_10,unaff_SS);
            if (((char)uVar4 != '\0') && (local_6 == 0x1f5)) {
              if (param_1 == '\0') {
                FUN_15e8_75a6((undefined *)CONCAT22((int)((ulong)param_5 >> 0x10),puVar1));
              }
              else {
                FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
              }
              goto LAB_15e8_5d8f;
            }
            FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_10));
          }
          FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_18));
          FUN_15e8_99d6(0);
        }
LAB_15e8_5d8f:
        if (((*param_2 & 8) == 0) || (local_3 != '\0')) {
          if (param_1 == '\0') {
            local_3 = '\\';
          }
          else {
            if ((*param_2 & 0x10) == 0) goto LAB_15e8_5b0e;
            uVar4 = FUN_15e8_9b38();
            if ((char)uVar4 == '\0') goto LAB_15e8_5c8a;
            FUN_15e8_76c8(puVar1,(int)((ulong)param_5 >> 0x10));
            if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
            local_3 = ']';
          }
          FUN_15e8_99d6((uint)param_2[4]);
          iVar5 = (uint)param_2[5] + (int)local_8;
          goto code_r0x15e85e41;
        }
        uVar4 = FUN_15e8_9b7e();
        if ((char)uVar4 == '\0') goto LAB_15e8_5b62;
        uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_18,unaff_SS);
        bVar3 = (byte)uVar4;
        pbVar6 = param_2;
        while( true ) {
          if (bVar3 == 0) goto LAB_15e8_5b7b;
          param_2 = pbVar6 + 6;
          if (*(int *)(pbVar6 + 8) == local_6) break;
          bVar3 = *param_2 & 8;
          pbVar6 = param_2;
        }
        local_3 = '\x01';
      } while( true );
    }
    local_7 = '\x01' - ((*param_2 & 1) == 0);
    if ((local_7 == '\0') || (uVar4 = FUN_15e8_9b7e(), (char)uVar4 != '\0')) {
      uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_18,unaff_SS);
      if ((char)uVar4 != '\0') {
        if (*(int *)(param_2 + 2) != local_6) {
          do {
            if (((param_2[1] & 1) != 0) && (local_8 == '\0')) {
              local_8 = FUN_15e8_5a88(local_6);
              if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
              if (local_8 != '\0') {
                uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_18,unaff_SS);
                if ((char)uVar4 == '\0') goto LAB_15e8_5b7b;
                if (*(int *)(param_2 + 2) == local_6) break;
              }
            }
            bVar3 = *param_2;
            pbVar6 = param_2;
            while ((bVar3 & 8) != 0) {
              pbVar6 = pbVar6 + 6;
              bVar3 = *pbVar6;
            }
            if ((pbVar6[1] & 4) != 0) {
              if ((local_7 == '\0') || (local_8 != '\0')) goto LAB_15e8_5b7b;
              FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_18));
              puVar7 = unaff_SS;
              goto LAB_15e8_5c52;
            }
            param_2 = pbVar6 + 6;
          } while (*(int *)(pbVar6 + 8) != local_6);
        }
        goto LAB_15e8_5bf0;
      }
LAB_15e8_5b7b:
      iVar5 = 0x15;
    }
    else {
LAB_15e8_5b62:
      iVar5 = 0x12;
    }
code_r0x15e85b11:
    FUN_15e8_97c4(iVar5);
  }
  else {
    uVar4 = FUN_15e8_986a(&local_6,unaff_SS,local_18,unaff_SS);
    if (((char)uVar4 == '\0') || (local_6 != 0x3c)) {
LAB_15e8_5b08:
      if (param_1 != '\0') {
LAB_15e8_5b0e:
        iVar5 = 0x14;
        goto code_r0x15e85b11;
      }
      FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_18));
      FUN_15e8_9928(0);
      param_4 = *(uint *)(param_2 + 2);
    }
    else {
      cVar2 = (*(code *)(undefined *)param_5)();
      puVar7 = (uint *)&UINT_1628_1628;
      if (cVar2 != '\0') goto LAB_15e8_5b08;
LAB_15e8_5c52:
      if (param_1 == '\0') {
        *local_1c = 1;
        FUN_15e8_75a6(param_5);
        *local_1c = local_4;
        if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
        local_3 = 'a';
      }
      else {
        *local_1c = 1;
        FUN_15e8_76c8((undefined *)0x5928,(uint *)&UINT_1628_15e8);
        *local_1c = local_4;
        if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
        uVar4 = FUN_15e8_9b38();
        if ((char)uVar4 == '\0') {
LAB_15e8_5c8a:
          iVar5 = 0xe;
          goto code_r0x15e85b11;
        }
        FUN_15e8_76c8((undefined *)param_5,(int)((ulong)param_5 >> 0x10));
        if (*(int *)0xbc28 != 0) goto LAB_15e8_5e45;
        local_3 = 'b';
      }
    }
    iVar5 = FUN_1158_0d48(param_4);
code_r0x15e85e41:
    FUN_15e8_9928(iVar5);
  }
LAB_15e8_5e45:
  *local_1c = local_4;
  return;
}



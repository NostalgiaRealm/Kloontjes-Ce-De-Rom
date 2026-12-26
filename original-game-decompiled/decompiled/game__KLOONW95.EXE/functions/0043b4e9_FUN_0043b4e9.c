
/* ==== FUN_0043b4e9 @ 0043b4e9 ==== 
 * signature: undefined __stdcall FUN_0043b4e9(void)
 * body: 0043b4e9-0043b6b3
 */

void FUN_0043b4e9(void)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  uint local_60 [4];
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  short *local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  short local_6;
  
  if (DAT_00527a64 == 0) {
    DAT_00527a60 = (int *)FUN_0043ac8d(&DAT_00527a64);
    FUN_0043ac4b(DAT_00527a60,*(uint **)(DAT_0052e60a + 8));
  }
  else {
    DAT_00527a60[2] = *(int *)(DAT_0052e60a + 8);
    FUN_0043a4f1((int)DAT_00527a60);
  }
  local_6 = 0;
  local_c = DAT_00527a60;
  local_18 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (DAT_00527a60 != (int *)0x0) {
    local_10 = DAT_00527a60 + 2;
    uVar2 = FUN_004e6bb2((int *)*local_10);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_0043af68((int)local_c);
      if ((char)uVar2 == '\0') {
        local_14 = local_c + 1;
        local_20 = local_c + 6;
        local_1c = (short *)((int)local_c + 0x5f1a);
        do {
          *local_c = *local_14;
          FUN_004a5935(0,(int *)*local_10,(int)local_20,local_14,DAT_00535f30,DAT_00535f34,
                       DAT_00535f38,DAT_00535f3c);
          local_c[5] = *local_14;
          *local_1c = *local_1c + 1;
          FUN_004a5310((int)local_20,&local_40,'\x01','\x01');
          if ((((local_40 != 0) || (local_3c != 0)) || (local_38 != 0)) || (local_34 != 0)) {
            local_6 = *local_1c;
            local_18 = *local_14;
          }
          puVar3 = FUN_004eb60c(local_60,&local_30,&local_40);
          local_50 = *puVar3;
          uStack_4c = puVar3[1];
          uStack_48 = puVar3[2];
          uStack_44 = puVar3[3];
          local_30 = local_50;
          local_2c = uStack_4c;
          local_28 = uStack_48;
          local_24 = uStack_44;
          uVar2 = FUN_0043af68((int)local_c);
        } while ((char)uVar2 == '\0');
      }
      if (*(short *)((int)local_c + 0x5f1a) != local_6) {
        if (local_6 == 0) {
          FUN_004e6b41((int *)*local_10);
          puVar3 = (uint *)*local_10;
        }
        else {
          piVar4 = (int *)FUN_004591b0((int *)*local_10,0);
          *piVar4 = local_18;
          puVar3 = (uint *)*local_10;
        }
        FUN_004e6b83(puVar3);
      }
    }
  }
  iVar1 = DAT_0052e60a;
  puVar3 = (uint *)(DAT_0052e60a + 0x2ecc);
  *(uint *)(DAT_0052e60a + 0x2ec8) = local_30;
  *puVar3 = local_2c;
  *(uint *)(iVar1 + 0x2ed0) = local_28;
  *(uint *)(iVar1 + 0x2ed4) = local_24;
  return;
}



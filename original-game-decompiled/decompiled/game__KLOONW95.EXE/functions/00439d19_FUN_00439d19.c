
/* ==== FUN_00439d19 @ 00439d19 ==== 
 * signature: short __stdcall FUN_00439d19(int param_1, ushort param_2, undefined4 param_3)
 * body: 00439d19-0043a124
 */

short FUN_00439d19(int param_1,ushort param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_10;
  int *local_c;
  short local_8;
  short local_6;
  
  local_6 = 0;
  local_8 = *(short *)(param_1 + 0x5f1c) + *(short *)(param_1 + 0x5f1a);
  puVar2 = *(uint **)(param_1 + 0xc);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  bVar6 = (byte)param_2;
  if ((short)param_2 < 0x80) {
    bVar8 = (1 << (bVar6 & 0x1f) & *(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f38 + param_1))
            != 0;
  }
  else {
    bVar8 = false;
  }
  if (bVar8) {
    if ((short)param_2 < 0x80) {
      puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f38 + param_1);
      *puVar1 = *puVar1 & ~(1 << (bVar6 & 0x1f));
    }
    iVar4 = (short)param_2 * 0x18 + param_1;
    if (*(int *)(iVar4 + 0xfb0) == 0) {
      sVar3 = FUN_0043a125(*(uint **)(param_1 + 0xc),(char *)(iVar4 + 0xfa8),
                           (char *)(iVar4 + 0x1f38),param_3,param_2,
                           (int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
      return sVar3;
    }
    sVar3 = FUN_00439b73(param_1,param_2);
    if (sVar3 != 0) {
      return sVar3;
    }
    if (*(int *)(iVar4 + 0xfb0) == 0) {
      return 0;
    }
  }
  local_6 = 0;
  local_14 = (short)param_2 * 0x18 + param_1;
  FUN_004399f9((char *)(local_14 + 0xfa8),(char *)(local_14 + 0x1f38),param_2,&local_10,
               (int *)&local_c,&local_28,&local_24);
  FUN_004e794e((int *)puVar2,*local_c,0,(undefined4 *)&local_18);
  local_20 = FUN_004e7594((int *)puVar2,*local_c);
  local_1c = FUN_004e75b6((int *)puVar2,*local_c);
  if (param_3 == CONCAT22(local_16,local_18)) {
    return local_6;
  }
  iVar7 = (int)local_8;
  iVar4 = FUN_0043998c(local_20,local_1c,iVar7,iVar7);
  if (iVar4 == 1) goto LAB_0043a0f4;
  if (iVar4 == 2) {
    FUN_004e794e((int *)puVar2,local_10,0,(undefined4 *)&local_18);
    if ((local_10 != 0) && (param_3 == CONCAT22(local_16,local_18))) {
      uVar5 = FUN_004e7669(puVar2,*local_c,1);
      local_6 = (short)uVar5;
      if (local_6 != 0) {
        return local_6;
      }
      *local_c = local_10;
      sVar3 = FUN_004e76f5(puVar2,local_10,iVar7);
      return sVar3;
    }
    local_10 = *local_c;
    iVar4 = FUN_004e7052(puVar2,param_2,iVar7);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052b3c4;
    }
    if (5 < (short)param_2) {
      *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
    }
    uVar5 = FUN_004e7669(puVar2,local_10,1);
    local_6 = (short)uVar5;
    if (local_6 == 0) {
      local_6 = FUN_004e7245((int *)puVar2,local_10,puVar2,*local_c);
    }
joined_r0x00439f8e:
    if (local_6 != 0) {
      return local_6;
    }
LAB_0043a0dd:
    local_6 = FUN_004e76f5(puVar2,*local_c,iVar7);
  }
  else {
    if (iVar4 == 3) {
      local_10 = *local_c;
      iVar4 = FUN_004e7052(puVar2,param_2,iVar7);
      *local_c = iVar4;
      if (*local_c == 0) {
        return DAT_0052b3c4;
      }
      if (5 < (short)param_2) {
        *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
      }
      local_6 = FUN_004e76f5(puVar2,local_10,iVar7 + -1);
      if (local_6 == 0) {
        local_6 = FUN_004e7245((int *)puVar2,local_10,puVar2,*local_c);
      }
      goto joined_r0x00439f8e;
    }
    if (iVar4 != 5) {
      return local_6;
    }
    if ((short)param_2 < 0x80) {
      puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f28 + param_1);
      *puVar1 = *puVar1 | 1 << (bVar6 & 0x1f);
    }
    local_10 = *local_c;
    iVar4 = FUN_004e7052(puVar2,param_2,iVar7 + 1);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052b3c4;
    }
    sVar3 = FUN_004e7245((int *)puVar2,local_10,puVar2,*local_c);
    if ((sVar3 == 0) && (sVar3 = FUN_004e76f5(puVar2,local_10,iVar7 + -1), sVar3 == 0)) {
      FUN_004e76f5(puVar2,*local_c,local_1c);
    }
    iVar4 = FUN_004e7052(puVar2,param_2,iVar7);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052b3c4;
    }
    if (5 < (short)param_2) {
      *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
    }
    local_6 = FUN_004e7245((int *)puVar2,local_10,puVar2,*local_c);
    if (local_6 == 0) goto LAB_0043a0dd;
  }
  if (local_6 != 0) {
    return local_6;
  }
LAB_0043a0f4:
  FUN_004e78e4(puVar2,*local_c);
  if (param_3._2_2_ != 0) {
    local_6 = FUN_004e7b70(puVar2,*local_c,param_3);
  }
  return local_6;
}



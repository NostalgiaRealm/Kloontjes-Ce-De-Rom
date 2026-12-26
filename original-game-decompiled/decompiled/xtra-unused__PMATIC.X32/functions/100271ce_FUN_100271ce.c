
/* ==== FUN_100271ce @ 100271ce ==== 
 * signature: undefined4 __thiscall FUN_100271ce(void * this, byte * param_1, int param_2, int param_3)
 * body: 100271ce-10027478
 */

undefined4 __thiscall FUN_100271ce(void *this,byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint local_2c;
  uint local_28;
  byte *local_24;
  code *local_20;
  byte *local_1c;
  int local_18;
  void *local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_14 = this;
  local_8 = FUN_10026ba7((int)this);
  SendMessageA(*(HWND *)((int)local_14 + 0x1c),0xb0,(WPARAM)&local_28,(LPARAM)&local_2c);
  uVar5 = local_28;
  local_18 = (-(uint)(param_2 == 0) & 0xfffffffe) + 1;
  if ((local_28 == 0) && (local_18 < 0)) {
    return 0;
  }
  FUN_1001ecc1();
  local_c = FUN_10026ae1((int)local_14);
  if (local_18 < 0) {
    pbVar3 = FUN_10014d5e(local_c,local_c + uVar5);
    uVar5 = (int)pbVar3 - (int)local_c;
  }
  else if ((local_2c != local_28) &&
          (iVar2 = FUN_100270f9(local_14,(LPCSTR)param_1,param_3), iVar2 != 0)) {
    if ((*(byte *)((int)&DAT_100351a8 + local_c[uVar5] + 1) & 4) != 0) {
      uVar5 = uVar5 + 1;
    }
    uVar5 = uVar5 + local_18;
  }
  local_10 = lstrlenA((LPCSTR)param_1);
  if ((local_10 + uVar5) - 1 < local_8) {
LAB_100272cf:
    pbVar3 = local_c + uVar5;
    local_20 = lstrcmpiA_exref;
    if (param_3 != 0) {
      local_20 = lstrcmpA_exref;
    }
    if (DAT_1002c1d0 != 0) {
      pbVar4 = local_c;
      local_24 = pbVar3;
      if (0 < local_18) {
        pbVar4 = pbVar3;
        local_24 = local_c + (local_8 - local_10) + 1;
      }
      local_1c = (byte *)0x0;
      if (pbVar4 <= local_24) {
        do {
          if ((*param_1 == *pbVar4) &&
             (((*(byte *)((int)&DAT_100351a8 + *pbVar4 + 1) & 4) == 0 || (param_1[1] == pbVar4[1])))
             ) {
            pbVar3 = pbVar4 + local_10;
            local_8 = CONCAT31(local_8._1_3_,*pbVar3);
            *pbVar3 = 0;
            iVar2 = (*local_20)(pbVar4,param_1);
            *pbVar3 = (byte)local_8;
            if ((iVar2 == 0) && (local_1c = pbVar4, 0 < local_18)) break;
          }
          pbVar4 = FUN_1001403c(pbVar4);
        } while (pbVar4 <= local_24);
      }
      FUN_10026b84((int)local_14);
      if (local_1c != (byte *)0x0) {
        SendMessageA(*(HWND *)((int)local_14 + 0x1c),0xb1,(int)local_1c - (int)local_c,
                     local_10 + ((int)local_1c - (int)local_c));
        SendMessageA(*(HWND *)((int)local_14 + 0x1c),0xb7,0,0);
        FUN_1001ecd4();
        return 1;
      }
      goto LAB_1002741f;
    }
    if (local_18 < 0) {
      local_1c = pbVar3 + (1 - (int)local_c);
    }
    else {
      local_1c = local_c + local_8 + (-local_10 - (int)pbVar3) + 1;
    }
    for (; local_1c != (byte *)0x0; local_1c = local_1c + -1) {
      pbVar4 = pbVar3 + local_10;
      local_8._1_3_ = (undefined3)(local_8 >> 8);
      local_8 = CONCAT31(local_8._1_3_,*pbVar4);
      *pbVar4 = 0;
      iVar2 = (*local_20)(pbVar3,param_1);
      *pbVar4 = (byte)local_8;
      if (iVar2 == 0) {
        FUN_10026b84((int)local_14);
        SendMessageA(*(HWND *)((int)local_14 + 0x1c),0xb1,(int)pbVar3 - (int)local_c,
                     local_10 + ((int)pbVar3 - (int)local_c));
        SendMessageA(*(HWND *)((int)local_14 + 0x1c),0xb7,0,0);
        FUN_1001ecd4();
        return 1;
      }
      pbVar3 = pbVar3 + local_18;
    }
  }
  else if ((local_18 < 0) && (local_10 <= local_8)) {
    uVar1 = local_10;
    uVar5 = local_8;
    if (DAT_1002c1d0 == 0) {
      uVar5 = local_8 - local_10;
    }
    else {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        pbVar3 = FUN_10014d5e(local_c,local_c + uVar5);
        uVar5 = (int)pbVar3 - (int)local_c;
      }
    }
    goto LAB_100272cf;
  }
  FUN_10026b84((int)local_14);
LAB_1002741f:
  FUN_1001ecd4();
  return 0;
}



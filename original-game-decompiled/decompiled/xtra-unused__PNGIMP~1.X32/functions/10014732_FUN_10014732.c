
/* ==== FUN_10014732 @ 10014732 ==== 
 * signature: undefined __cdecl FUN_10014732(int * param_1, byte * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 10014732-1001477e;10014784-10014c16
 */

void __cdecl FUN_10014732(int *param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  size_t local_20;
  byte local_1c [4];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  local_c = 0;
  local_14 = 0;
  local_20 = _strlen((char *)param_2);
  if (local_20 == 0) {
    FUN_10005519((int)param_1,s_Invalid_text_keyword_length_100302a0);
  }
  else {
    if (0x50 < (int)local_20) {
      FUN_10005519((int)param_1,s_Text_keyword_length_restricted_t_100302bc);
      param_2[0x50] = 0;
      local_20 = 0x50;
    }
    if (param_5 != 0) {
      FUN_10005519((int)param_1,s_Only_type_0_compression_allowed_f_100302f0);
      param_5 = 0;
    }
    *(int *)(param_1[0x1a] + 4) = param_4;
    *(undefined4 *)param_1[0x1a] = param_3;
    *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
    *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
    do {
      local_18 = FUN_1001718a((int *)param_1[0x1a],0);
      if (local_18 != 0) {
        if (*(int *)(param_1[0x1a] + 0x18) == 0) {
          FUN_100054e0(param_1,s_zlib_error_1003031c);
        }
        else {
          FUN_100054e0(param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
        }
      }
      pvVar2 = local_8;
      iVar1 = local_14;
      if ((*(int *)(param_1[0x1a] + 0x10) == 0) && (*(int *)(param_1[0x1a] + 4) != 0)) {
        if (local_14 <= local_c) {
          local_14 = local_c + 4;
          if (local_8 == (void *)0x0) {
            local_8 = FUN_1000fc25(param_1,local_14 * 4);
          }
          else {
            local_8 = FUN_1000fc25(param_1,local_14 * 4);
            FID_conflict__memcpy(local_8,pvVar2,iVar1 << 2);
            FUN_1000fc80((int)param_1,pvVar2);
          }
        }
        pvVar2 = FUN_1000fc25(param_1,param_1[0x1c]);
        *(void **)((int)local_8 + local_c * 4) = pvVar2;
        FID_conflict__memcpy
                  (*(void **)((int)local_8 + local_c * 4),(void *)param_1[0x1b],param_1[0x1c]);
        local_c = local_c + 1;
        *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
        *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      }
    } while (*(int *)(param_1[0x1a] + 4) != 0);
    do {
      local_18 = FUN_1001718a((int *)param_1[0x1a],4);
      if ((local_18 != 0) && (local_18 != 1)) {
        if (*(int *)(param_1[0x1a] + 0x18) == 0) {
          FUN_100054e0(param_1,s_zlib_error_10030328);
        }
        else {
          FUN_100054e0(param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
        }
      }
      pvVar2 = local_8;
      iVar1 = local_14;
      if ((*(int *)(param_1[0x1a] + 0x10) == 0) && (local_18 == 0)) {
        if (local_14 <= local_c) {
          local_14 = local_c + 4;
          if (local_8 == (void *)0x0) {
            local_8 = FUN_1000fc25(param_1,local_14 * 4);
          }
          else {
            local_8 = FUN_1000fc25(param_1,local_14 * 4);
            FID_conflict__memcpy(local_8,pvVar2,iVar1 << 2);
            FUN_1000fc80((int)param_1,pvVar2);
          }
        }
        pvVar2 = FUN_1000fc25(param_1,param_1[0x1c]);
        *(void **)((int)local_8 + local_c * 4) = pvVar2;
        FID_conflict__memcpy
                  (*(void **)((int)local_8 + local_c * 4),(void *)param_1[0x1b],param_1[0x1c]);
        local_c = local_c + 1;
        *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
        *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      }
    } while (local_18 != 1);
    param_4 = param_1[0x1c] * local_c;
    if (*(uint *)(param_1[0x1a] + 0x10) < (uint)param_1[0x1c]) {
      param_4 = param_4 + (param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
    }
    FUN_10013709(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x2d),
                 local_20 + param_4 + 2);
    FUN_10013754(param_1,param_2,local_20 + 1);
    local_1c[0] = (byte)param_5;
    FUN_10013754(param_1,local_1c,1);
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      FUN_10013754(param_1,*(byte **)((int)local_8 + local_10 * 4),param_1[0x1c]);
      FUN_1000fc80((int)param_1,*(void **)((int)local_8 + local_10 * 4));
    }
    if (local_14 != 0) {
      FUN_1000fc80((int)param_1,local_8);
    }
    if (*(uint *)(param_1[0x1a] + 0x10) < (uint)param_1[0x1c]) {
      FUN_10013754(param_1,(byte *)param_1[0x1b],param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
    }
    FUN_10013791(param_1);
    FUN_10016e31(param_1[0x1a]);
  }
  return;
}



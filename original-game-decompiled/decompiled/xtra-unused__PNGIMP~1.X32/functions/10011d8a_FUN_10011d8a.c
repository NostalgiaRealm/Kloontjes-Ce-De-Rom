
/* ==== FUN_10011d8a @ 10011d8a ==== 
 * signature: undefined __cdecl FUN_10011d8a(int * param_1, int param_2, int param_3)
 * body: 10011d8a-100121d2
 */

void __cdecl FUN_10011d8a(int *param_1,int param_2,int param_3)

{
  size_t _Size;
  int iVar1;
  byte *pbVar2;
  uint local_14;
  byte *local_10;
  byte *local_c;
  
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_zTXt_1002fe08);
  }
  local_c = FUN_1000fc25(param_1,param_3 + 1);
  FUN_100109ac(param_1,local_c,param_3);
  local_c[param_3] = 0;
  for (local_10 = local_c; *local_10 != 0; local_10 = local_10 + 1) {
  }
  if (local_c + param_3 == local_10) {
    FUN_10005519((int)param_1,s_Zero_length_zTXt_chunk_1002fe24);
    local_14 = 0;
  }
  else {
    pbVar2 = local_10 + 1;
    if (*pbVar2 == 0) {
      local_10 = local_10 + 2;
      *(byte **)param_1[0x1a] = local_10;
      *(int *)(param_1[0x1a] + 4) = param_3 - ((int)local_10 - (int)local_c);
      *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
      *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
      _Size = (int)local_10 - (int)local_c;
      local_14 = 0;
      local_10 = (byte *)0x0;
      while (*(int *)(param_1[0x1a] + 4) != 0) {
        iVar1 = FUN_100100a0((int *)param_1[0x1a],1);
        if ((iVar1 != 0) && (iVar1 != 1)) {
          if (*(int *)(param_1[0x1a] + 0x18) == 0) {
            FUN_10005519((int)param_1,s_zTXt_decompression_error_1002fe5c);
          }
          else {
            FUN_10005519((int)param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
          }
          FUN_1000fdb0(param_1[0x1a]);
          *(undefined4 *)(param_1[0x1a] + 4) = 0;
          if (local_10 == (byte *)0x0) {
            local_14 = _Size + 0x1b;
            local_10 = FUN_1000fc25(param_1,local_14);
            FID_conflict__memcpy(local_10,local_c,_Size);
          }
          local_10[local_14 - 1] = 0;
          local_14 = (param_3 - ((int)local_10 - (int)local_c)) - 1;
          if (0x19 < local_14) {
            local_14 = 0x1a;
          }
          FID_conflict__memcpy(local_10 + _Size,s_Error_decoding_zTXt_chunk_1002f930,local_14 + 1);
          break;
        }
        if ((*(int *)(param_1[0x1a] + 0x10) == 0) || (iVar1 == 1)) {
          if (local_10 == (byte *)0x0) {
            local_10 = FUN_1000fc25(param_1,(param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10)) + _Size
                                            + 1);
            FID_conflict__memcpy
                      (local_10 + _Size,(void *)param_1[0x1b],
                       param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
            FID_conflict__memcpy(local_10,local_c,_Size);
            local_14 = (param_1[0x1c] + _Size) - *(int *)(param_1[0x1a] + 0x10);
            local_10[local_14] = 0;
          }
          else {
            pbVar2 = FUN_1000fc25(param_1,((param_1[0x1c] + local_14) -
                                          *(int *)(param_1[0x1a] + 0x10)) + 1);
            FID_conflict__memcpy(pbVar2,local_10,local_14);
            FUN_1000fc80((int)param_1,local_10);
            FID_conflict__memcpy
                      (pbVar2 + local_14,(void *)param_1[0x1b],
                       param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
            local_14 = local_14 + (param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
            pbVar2[local_14] = 0;
            local_10 = pbVar2;
          }
          if (iVar1 == 1) break;
          *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
          *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
        }
      }
      FUN_1000fdb0(param_1[0x1a]);
      *(undefined4 *)(param_1[0x1a] + 4) = 0;
      FUN_1000fc80((int)param_1,local_c);
      local_c = local_10;
      local_10 = local_10 + _Size;
      local_14 = local_14 - _Size;
    }
    else {
      FUN_10005519((int)param_1,s_Unknown_zTXt_compression_type_1002fe3c);
      local_14 = (param_3 - ((int)pbVar2 - (int)local_c)) - 1;
      if (0x19 < local_14) {
        local_14 = 0x1a;
      }
      FID_conflict__memcpy(pbVar2,s_Error_decoding_zTXt_chunk_1002f930,local_14 + 1);
      local_10 = pbVar2;
    }
  }
  FUN_1001a55d(param_1,param_2,local_c,local_10,local_14,0);
  return;
}



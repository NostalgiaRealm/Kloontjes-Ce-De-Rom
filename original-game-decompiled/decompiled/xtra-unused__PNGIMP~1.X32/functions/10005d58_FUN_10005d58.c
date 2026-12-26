
/* ==== FUN_10005d58 @ 10005d58 ==== 
 * signature: undefined __cdecl FUN_10005d58(int * param_1, int * param_2)
 * body: 10005d58-10005f0f
 */

void __cdecl FUN_10005d58(int *param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  char local_6c [40];
  char local_44 [48];
  uint local_14;
  uint local_10;
  byte local_c [4];
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  FUN_100058e0(param_1,local_c,8);
  bVar1 = FUN_10005600(local_c,8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FUN_10005600(local_c,4);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      FUN_100054e0(param_1,s_Not_a_PNG_file_1002f3d0);
    }
    else {
      FUN_100054e0(param_1,s_PNG_file_corrupted_by_ASCII_conv_1002f3e0);
    }
  }
  while( true ) {
    FUN_100058e0(param_1,local_c,8);
    local_10 = FUN_10010920(local_c);
    FUN_10005700((int)param_1);
    FUN_10005817((int)param_1,&local_8,4);
    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 1,4);
    if (iVar2 == 0) {
      FUN_10010a85(param_1,param_2,local_10);
      FUN_100062f1();
      return;
    }
    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0xd,4);
    if (iVar2 == 0) break;
    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 5,4);
    if (iVar2 == 0) {
      if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
        FUN_100054e0(param_1,s_Missing_IHDR_before_IDAT_1002f408);
      }
      else if ((*(char *)((int)param_1 + 0xe1) == '\x03') && ((*(byte *)(param_1 + 0x16) & 2) == 0))
      {
        FUN_100054e0(param_1,s_Missing_PLTE_before_IDAT_1002f424);
      }
      param_1[0x33] = local_10;
      *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 4;
      FUN_1000633c();
      return;
    }
    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 9,4);
    if (iVar2 == 0) {
      FUN_100054e0(param_1,s_No_image_in_file_1002f440);
    }
    else {
      iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x11,4);
      if (iVar2 == 0) {
        FUN_10010f5e(param_1,(int)param_2,local_10);
      }
      else {
        iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x15,4);
        if (iVar2 == 0) {
          FUN_10011057(param_1,(int)param_2,local_10);
        }
        else {
          iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x19,4);
          if (iVar2 == 0) {
            FUN_100111be(param_1,(int)param_2,local_10);
          }
          else {
            iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d,4);
            if (iVar2 == 0) {
              FUN_10011471(param_1,(int)param_2,local_10);
            }
            else {
              iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21,4);
              if (iVar2 == 0) {
                FUN_100116f3(param_1,(int)param_2,local_10);
              }
              else {
                iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x25,4);
                if (iVar2 == 0) {
                  FUN_10011967(param_1,(int)param_2,local_10);
                }
                else {
                  iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x31,4);
                  if (iVar2 == 0) {
                    FUN_10011aad(param_1,(int)param_2,local_10);
                  }
                  else {
                    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x35,4);
                    if (iVar2 == 0) {
                      FUN_10011b63(param_1,(int)param_2,local_10);
                    }
                    else {
                      iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x39,4)
                      ;
                      if (iVar2 == 0) {
                        FUN_10011c19(param_1,(int)param_2,local_10);
                      }
                      else {
                        iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x29,
                                        4);
                        if (iVar2 == 0) {
                          FUN_10011ccf(param_1,(int)param_2,local_10);
                        }
                        else {
                          iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef +
                                                   0x2d,4);
                          if (iVar2 == 0) {
                            FUN_10011d8a(param_1,(int)param_2,local_10);
                          }
                          else {
                            if (((((((local_8 < 0x29) || (0x7a < local_8)) ||
                                   ((0x5a < local_8 && (local_8 < 0x61)))) ||
                                  ((local_7 < 0x29 || (0x7a < local_7)))) ||
                                 ((0x5a < local_7 && (local_7 < 0x61)))) ||
                                ((((local_6 < 0x29 || (0x7a < local_6)) ||
                                  ((0x5a < local_6 && (local_6 < 0x61)))) ||
                                 ((local_5 < 0x29 || (0x7a < local_5)))))) ||
                               ((0x5a < local_5 && (local_5 < 0x61)))) {
                              _sprintf(local_44,s_Invalid_chunk_type_0x_02X_0x_02X_1002f454,
                                       (uint)local_8,(uint)local_7,(uint)local_6,(uint)local_5);
                              FUN_100054e0(param_1,local_44);
                            }
                            if ((local_8 & 0x20) == 0) {
                              _sprintf(local_6c,s_Unknown_critical_chunk__c_c_c_c_1002f484,
                                       (uint)local_8,(uint)local_7,(uint)local_6,(uint)local_5);
                              FUN_100054e0(param_1,local_6c);
                            }
                            FUN_100109df(param_1,local_10);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_100058e0(param_1,local_c,4);
    local_14 = FUN_10010920(local_c);
    if (param_1[0x34] != ~local_14) {
      FUN_100054e0(param_1,s_Bad_CRC_value_1002f4a4);
    }
  }
  FUN_10010dcc(param_1,(int)param_2,local_10);
  FUN_100062f1();
  return;
}



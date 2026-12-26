
/* ==== FUN_10006c63 @ 10006c63 ==== 
 * signature: undefined __cdecl FUN_10006c63(int * param_1, int param_2)
 * body: 10006c63-10007230
 */

void __cdecl FUN_10006c63(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte local_c [4];
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  FUN_100058e0(param_1,local_c,4);
  uVar1 = FUN_10010920(local_c);
  if (param_1[0x34] != ~uVar1) {
    FUN_100054e0(param_1,s_Bad_CRC_value_1002f530);
  }
  do {
    FUN_100058e0(param_1,local_c,8);
    uVar1 = FUN_10010920(local_c);
    FUN_10005700((int)param_1);
    FUN_10005817((int)param_1,&local_8,4);
    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 1,4);
    if (iVar2 == 0) {
      FUN_100054e0(param_1,s_Invalid_IHDR_after_IDAT_1002f540);
    }
    else {
      iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0xd,4);
      if (iVar2 == 0) {
        FUN_100054e0(param_1,s_Invalid_PLTE_after_IDAT_1002f558);
      }
      else {
        iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x11,4);
        if (iVar2 == 0) {
          FUN_100054e0(param_1,s_Invalid_gAMA_after_IDAT_1002f570);
        }
        else {
          iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x15,4);
          if (iVar2 == 0) {
            FUN_100054e0(param_1,s_Invalid_sBIT_after_IDAT_1002f588);
          }
          else {
            iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x19,4);
            if (iVar2 == 0) {
              FUN_100054e0(param_1,s_Invalid_cHRM_after_IDAT_1002f5a0);
            }
            else {
              iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d,4);
              if (iVar2 == 0) {
                FUN_100054e0(param_1,s_Invalid_tRNS_after_IDAT_1002f5b8);
              }
              else {
                iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21,4);
                if (iVar2 == 0) {
                  FUN_100054e0(param_1,s_Invalid_bKGD_after_IDAT_1002f5d0);
                }
                else {
                  iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x25,4);
                  if (iVar2 == 0) {
                    FUN_100054e0(param_1,s_Invalid_hIST_after_IDAT_1002f5e8);
                  }
                  else {
                    iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 5,4);
                    if (iVar2 == 0) {
                      if ((uVar1 != 0) || ((*(byte *)(param_1 + 0x16) & 0x10) != 0)) {
                        FUN_100054e0(param_1,s_Too_many_IDAT_s_found_1002f600);
                      }
                    }
                    else {
                      iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x31,4)
                      ;
                      if (iVar2 == 0) {
                        FUN_100054e0(param_1,s_Invalid_pHYs_after_IDAT_1002f618);
                      }
                      else {
                        iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x35,
                                        4);
                        if (iVar2 == 0) {
                          FUN_100054e0(param_1,s_Invalid_oFFs_after_IDAT_1002f630);
                        }
                        else {
                          iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef +
                                                   0x39,4);
                          if (iVar2 == 0) {
                            *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
                            if (param_2 == 0) {
                              FUN_100109df(param_1,uVar1);
                            }
                            else {
                              FUN_10011c19(param_1,param_2,uVar1);
                            }
                          }
                          else {
                            iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef +
                                                     0x29,4);
                            if (iVar2 == 0) {
                              *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
                              if (param_2 == 0) {
                                FUN_100109df(param_1,uVar1);
                              }
                              else {
                                FUN_10011ccf(param_1,param_2,uVar1);
                              }
                            }
                            else {
                              iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef +
                                                       0x2d,4);
                              if (iVar2 == 0) {
                                *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
                                if (param_2 == 0) {
                                  FUN_100109df(param_1,uVar1);
                                }
                                else {
                                  FUN_10011d8a(param_1,param_2,uVar1);
                                }
                              }
                              else {
                                iVar2 = _memcmp(&local_8,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef
                                                         + 9,4);
                                if (iVar2 == 0) {
                                  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
                                  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x20;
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
                                    FUN_100054e0(param_1,s_Invalid_chunk_type_1002f648);
                                  }
                                  if ((local_8 & 0x20) == 0) {
                                    FUN_100054e0(param_1,s_Unknown_critical_chunk_1002f65c);
                                  }
                                  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 0x10;
                                  FUN_100109df(param_1,uVar1);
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
        }
      }
    }
    FUN_100058e0(param_1,local_c,4);
    uVar1 = FUN_10010920(local_c);
    if (param_1[0x34] != ~uVar1) {
      FUN_100054e0(param_1,s_Bad_CRC_value_1002f674);
    }
  } while ((*(byte *)(param_1 + 0x16) & 0x20) == 0);
  return;
}



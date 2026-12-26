
/* ==== thunk_FUN_100062f1 @ 10005f10 ==== 
 * signature: undefined __stdcall thunk_FUN_100062f1(void)
 * body: 10005f10-10005f14
 * thunk to: FUN_100062f1
 */

void thunk_FUN_100062f1(void)

{
  int iVar1;
  int unaff_EBP;
  
  while( true ) {
    FUN_100058e0(*(int **)(unaff_EBP + 8),unaff_EBP + -8,4);
    iVar1 = FUN_10010920((byte *)(unaff_EBP + -8));
    *(int *)(unaff_EBP + -0x10) = iVar1;
    if (*(uint *)(*(int *)(unaff_EBP + 8) + 0xd0) != ~*(uint *)(unaff_EBP + -0x10)) {
      FUN_100054e0(*(int **)(unaff_EBP + 8),s_Bad_CRC_value_1002f4a4);
    }
    FUN_100058e0(*(int **)(unaff_EBP + 8),unaff_EBP + -8,8);
    iVar1 = FUN_10010920((byte *)(unaff_EBP + -8));
    *(int *)(unaff_EBP + -0xc) = iVar1;
    FUN_10005700(*(int *)(unaff_EBP + 8));
    FUN_10005817(*(int *)(unaff_EBP + 8),(byte *)(unaff_EBP + -4),4);
    iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 1,4);
    if (iVar1 == 0) {
      FUN_10010a85(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0xc));
      FUN_100062f1();
      return;
    }
    iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0xd,4);
    if (iVar1 == 0) {
      FUN_10010dcc(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + -0xc));
      FUN_100062f1();
      return;
    }
    iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 5,4);
    if (iVar1 == 0) break;
    iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 9,4);
    if (iVar1 == 0) {
      FUN_100054e0(*(int **)(unaff_EBP + 8),s_No_image_in_file_1002f440);
    }
    else {
      iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x11,4)
      ;
      if (iVar1 == 0) {
        FUN_10010f5e(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + -0xc))
        ;
      }
      else {
        iVar1 = _memcmp((void *)(unaff_EBP + -4),s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x15,
                        4);
        if (iVar1 == 0) {
          FUN_10011057(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                       *(uint *)(unaff_EBP + -0xc));
        }
        else {
          iVar1 = _memcmp((void *)(unaff_EBP + -4),
                          s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x19,4);
          if (iVar1 == 0) {
            FUN_100111be(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                         *(uint *)(unaff_EBP + -0xc));
          }
          else {
            iVar1 = _memcmp((void *)(unaff_EBP + -4),
                            s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x1d,4);
            if (iVar1 == 0) {
              FUN_10011471(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                           *(uint *)(unaff_EBP + -0xc));
            }
            else {
              iVar1 = _memcmp((void *)(unaff_EBP + -4),
                              s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x21,4);
              if (iVar1 == 0) {
                FUN_100116f3(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                             *(uint *)(unaff_EBP + -0xc));
              }
              else {
                iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x25,4);
                if (iVar1 == 0) {
                  FUN_10011967(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                               *(uint *)(unaff_EBP + -0xc));
                }
                else {
                  iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                  s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x31,4);
                  if (iVar1 == 0) {
                    FUN_10011aad(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                                 *(uint *)(unaff_EBP + -0xc));
                  }
                  else {
                    iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                    s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x35,4);
                    if (iVar1 == 0) {
                      FUN_10011b63(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                                   *(uint *)(unaff_EBP + -0xc));
                    }
                    else {
                      iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                      s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x39,4);
                      if (iVar1 == 0) {
                        FUN_10011c19(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                                     *(uint *)(unaff_EBP + -0xc));
                      }
                      else {
                        iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                        s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x29,4);
                        if (iVar1 == 0) {
                          FUN_10011ccf(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                                       *(int *)(unaff_EBP + -0xc));
                        }
                        else {
                          iVar1 = _memcmp((void *)(unaff_EBP + -4),
                                          s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x2d,4);
                          if (iVar1 == 0) {
                            FUN_10011d8a(*(int **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc),
                                         *(int *)(unaff_EBP + -0xc));
                          }
                          else {
                            if (((((((*(byte *)(unaff_EBP + -4) < 0x29) ||
                                    (0x7a < *(byte *)(unaff_EBP + -4))) ||
                                   ((0x5a < *(byte *)(unaff_EBP + -4) &&
                                    (*(byte *)(unaff_EBP + -4) < 0x61)))) ||
                                  ((*(byte *)(unaff_EBP + -3) < 0x29 ||
                                   (0x7a < *(byte *)(unaff_EBP + -3))))) ||
                                 ((0x5a < *(byte *)(unaff_EBP + -3) &&
                                  (*(byte *)(unaff_EBP + -3) < 0x61)))) ||
                                ((((*(byte *)(unaff_EBP + -2) < 0x29 ||
                                   (0x7a < *(byte *)(unaff_EBP + -2))) ||
                                  ((0x5a < *(byte *)(unaff_EBP + -2) &&
                                   (*(byte *)(unaff_EBP + -2) < 0x61)))) ||
                                 ((*(byte *)(unaff_EBP + -1) < 0x29 ||
                                  (0x7a < *(byte *)(unaff_EBP + -1))))))) ||
                               ((0x5a < *(byte *)(unaff_EBP + -1) &&
                                (*(byte *)(unaff_EBP + -1) < 0x61)))) {
                              _sprintf((char *)(unaff_EBP + -0x40),
                                       s_Invalid_chunk_type_0x_02X_0x_02X_1002f454,
                                       (uint)*(byte *)(unaff_EBP + -4),
                                       (uint)*(byte *)(unaff_EBP + -3),
                                       (uint)*(byte *)(unaff_EBP + -2),
                                       (uint)*(byte *)(unaff_EBP + -1));
                              FUN_100054e0(*(int **)(unaff_EBP + 8),unaff_EBP + -0x40);
                            }
                            if ((*(byte *)(unaff_EBP + -4) & 0x20) == 0) {
                              _sprintf((char *)(unaff_EBP + -0x68),
                                       s_Unknown_critical_chunk__c_c_c_c_1002f484,
                                       (uint)*(byte *)(unaff_EBP + -4),
                                       (uint)*(byte *)(unaff_EBP + -3),
                                       (uint)*(byte *)(unaff_EBP + -2),
                                       (uint)*(byte *)(unaff_EBP + -1));
                              FUN_100054e0(*(int **)(unaff_EBP + 8),unaff_EBP + -0x68);
                            }
                            FUN_100109df(*(int **)(unaff_EBP + 8),*(uint *)(unaff_EBP + -0xc));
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
  if ((*(byte *)(*(int *)(unaff_EBP + 8) + 0x58) & 1) == 0) {
    FUN_100054e0(*(int **)(unaff_EBP + 8),s_Missing_IHDR_before_IDAT_1002f408);
  }
  else if ((*(char *)(*(int *)(unaff_EBP + 8) + 0xe1) == '\x03') &&
          ((*(byte *)(*(int *)(unaff_EBP + 8) + 0x58) & 2) == 0)) {
    FUN_100054e0(*(int **)(unaff_EBP + 8),s_Missing_PLTE_before_IDAT_1002f424);
  }
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xcc) = *(undefined4 *)(unaff_EBP + -0xc);
  *(byte *)(*(int *)(unaff_EBP + 8) + 0x58) = *(byte *)(*(int *)(unaff_EBP + 8) + 0x58) | 4;
  FUN_1000633c();
  return;
}




/* ==== FUN_10009a90 @ 10009a90 ==== 
 * signature: undefined4 __cdecl FUN_10009a90(undefined4 * param_1)
 * body: 10009a90-1000a604
 */

undefined4 __cdecl FUN_10009a90(undefined4 *param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  char *pcVar11;
  ushort uStack_1e;
  undefined4 uStack_1c;
  uint uStack_18;
  ushort *puStack_14;
  undefined4 local_10;
  int local_c;
  undefined4 auStack_8 [2];
  
  local_c = 0;
  param_1[4] = param_1[5];
  if (param_1[5] == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x48) != -1) {
    (*(code *)param_1[0x5e])(param_1);
  }
  local_10 = 0;
  *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
  if ((*(byte *)((int)param_1 + 0xd) & 8) == 0) {
    iVar5 = param_1[4];
    iVar4 = (*(code *)param_1[0x6f])(param_1[0x6c],iVar5,0);
    if (iVar4 != iVar5) {
      FUN_100062b0(*param_1,s_Seek_error_accessing_TIFF_direct_1002fb24);
      return 0;
    }
    iVar5 = (*(code *)param_1[0x6d])(param_1[0x6c],&uStack_1e,2);
    if (iVar5 != 2) {
      FUN_100062b0(*param_1,s_Can_not_read_TIFF_directory_coun_1002fb00);
      return 0;
    }
    if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
      FUN_1000bc30((undefined1 *)&uStack_1e);
    }
    puStack_14 = (ushort *)FUN_10009a50(param_1,(uint)uStack_1e * 0xc);
    if (puStack_14 == (ushort *)0x0) {
      return 0;
    }
    uVar8 = (uint)uStack_1e;
    iVar5 = (*(code *)param_1[0x6d])(param_1[0x6c],puStack_14,uVar8 * 0xc);
    if (iVar5 != uVar8 * 0xc) {
      FUN_100062b0(*param_1,s_Can_not_read_TIFF_directory_1002facc);
      goto LAB_1000a4b2;
    }
    (*(code *)param_1[0x6d])(param_1[0x6c],&local_10,4);
  }
  else {
    iVar5 = param_1[4];
    uVar8 = iVar5 + 2;
    if ((uint)param_1[0x69] < uVar8) {
      FUN_100062b0(*param_1,s_Can_not_read_TIFF_directory_coun_1002fb00);
      return 0;
    }
    FUN_10009850((undefined4 *)&uStack_1e,(undefined4 *)(param_1[0x68] + iVar5),2);
    if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
      FUN_1000bc30((undefined1 *)&uStack_1e);
    }
    puStack_14 = (ushort *)FUN_10009a50(param_1,(uint)uStack_1e * 0xc);
    if (puStack_14 == (ushort *)0x0) {
      return 0;
    }
    if ((uint)param_1[0x69] < uVar8 + (uint)uStack_1e * 0xc) {
      FUN_100062b0(*param_1,s_Can_not_read_TIFF_directory_1002facc);
      goto LAB_1000a4b2;
    }
    FUN_10009850((undefined4 *)puStack_14,(undefined4 *)(param_1[0x68] + uVar8),
                 (uint)uStack_1e * 0xc);
    if (iVar5 + 6 + (uint)uStack_1e * 0xc < (uint)param_1[0x69]) {
      FUN_10009850(&local_10,(undefined4 *)(param_1[0x68] + uVar8 + (uint)uStack_1e * 0xc),4);
    }
  }
  if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
    FUN_1000bc40((undefined1 *)&local_10);
  }
  param_1[3] = param_1[3] & 0xffffffbf;
  param_1[5] = local_10;
  FUN_10007d30((int)param_1);
  FUN_10008000((int)param_1);
  FUN_100074a0((int)param_1,0x11c);
  uVar8 = (uint)uStack_1e;
  puVar10 = puStack_14;
  if (uVar8 != 0) {
    do {
      if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
        FUN_1000bc60((undefined1 *)puVar10,2);
        FUN_1000bc90((undefined1 *)(puVar10 + 2),2);
      }
      if (*puVar10 == 0x115) {
        iVar5 = FUN_1000b1d0(param_1,puVar10);
        if (iVar5 == 0) goto LAB_1000a4b2;
        *puVar10 = 0;
      }
      uVar8 = uVar8 - 1;
      puVar10 = puVar10 + 6;
    } while (0 < (int)uVar8);
  }
  iVar5 = 0;
  uStack_1c = (uint)uStack_1e;
  puVar10 = puStack_14;
  uVar8 = (uint)uStack_1e;
  if (uStack_1e != 0) {
    do {
      uStack_1c = uVar8;
      if (*puVar10 != 0) {
        if ((uint)*puVar10 < **(uint **)(param_1[0x73] + iVar5 * 4)) {
          if (local_c == 0) {
            FUN_100062e0(*param_1,s_invalid_TIFF_directory__tags_are_1002fa8c);
            local_c = 1;
            uVar8 = uStack_1c;
          }
          iVar5 = 0;
        }
        iVar4 = param_1[0x74];
        if (iVar5 < iVar4) {
          puVar7 = (undefined4 *)(iVar5 * 4 + param_1[0x73]);
          do {
            if ((uint)*puVar10 <= *(uint *)*puVar7) break;
            puVar7 = puVar7 + 1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        uStack_1c = uVar8;
        if (iVar4 != iVar5) {
          puVar9 = *(uint **)(param_1[0x73] + iVar5 * 4);
          if (*puVar9 == (uint)*puVar10) {
            if ((short)puVar9[3] != 0) {
              do {
                if ((puVar10[1] == (ushort)puVar9[2]) || (puVar9[2] == 0)) {
                  sVar2 = (short)puVar9[1];
                  if (sVar2 != -1) {
                    if (sVar2 == -2) {
                      uVar8 = (uint)*(ushort *)((int)param_1 + 0x4e);
                    }
                    else {
                      uVar8 = (uint)sVar2;
                    }
                    iVar4 = FUN_1000a7b0(param_1,puVar10,uVar8);
                    if (iVar4 == 0) goto LAB_10009e55;
                  }
                  uVar3 = *puVar10;
                  if (uVar3 < 0x104) {
                    if (uVar3 == 0x103) {
                      if (*(int *)(puVar10 + 2) == 1) {
                        iVar4 = FUN_100074a0((int)param_1,0x103);
                        if (iVar4 == 0) goto LAB_1000a4b2;
                        goto switchD_10009f02_default;
                      }
                      iVar4 = FUN_1000b6c0(param_1,puVar10,&uStack_18);
                      if (iVar4 == 0) goto LAB_1000a4b2;
                      iVar4 = FUN_100074a0((int)param_1,(uint)*puVar10);
                      if (iVar4 == 0) goto LAB_1000a4b2;
                      *puVar10 = 0;
                      goto switchD_10009f02_default;
                    }
                    if ((uVar3 < 0x100) || (0x101 < uVar3)) goto switchD_10009f02_default;
                  }
                  else if (uVar3 < 0x117) {
                    if (uVar3 != 0x116) {
                      if (uVar3 == 0x111) {
switchD_10009f02_caseD_144:
                        puVar1 = (uint *)(((ushort)((ushort)puVar9[3] >> 3) & 0xfffffffc) + 0x18 +
                                         (int)param_1);
                        *puVar1 = *puVar1 | 1 << ((byte)(ushort)puVar9[3] & 0x1f);
                      }
                      goto switchD_10009f02_default;
                    }
                  }
                  else if (uVar3 < 0x11d) {
                    if (uVar3 != 0x11c) {
                      if (uVar3 == 0x117) goto switchD_10009f02_caseD_144;
                      goto switchD_10009f02_default;
                    }
                  }
                  else {
                    if (uVar3 < 0x153) {
                      if (uVar3 != 0x152) {
                        switch(uVar3) {
                        case 0x142:
                        case 0x143:
                          goto switchD_10009f02_caseD_142;
                        case 0x144:
                        case 0x145:
                          goto switchD_10009f02_caseD_144;
                        default:
                          goto switchD_10009f02_default;
                        }
                      }
                      FUN_1000b950(param_1,puVar10);
                      *puVar10 = 0;
                      goto switchD_10009f02_default;
                    }
                    if ((uVar3 < 0x80e5) || (0x80e6 < uVar3)) goto switchD_10009f02_default;
                  }
switchD_10009f02_caseD_142:
                  iVar4 = FUN_1000b1d0(param_1,puVar10);
                  if (iVar4 == 0) goto LAB_1000a4b2;
                  *puVar10 = 0;
                  goto switchD_10009f02_default;
                }
                puVar9 = puVar9 + 5;
                iVar5 = iVar5 + 1;
              } while ((iVar4 != iVar5) && (*puVar9 == (uint)*puVar10));
              FUN_100062e0(*param_1,s_wrong_data_type__d_for___s___tag_1002fa34);
            }
LAB_10009e55:
            *puVar10 = 0;
            goto switchD_10009f02_default;
          }
        }
        iVar5 = 0;
        FUN_100062e0(*param_1,s_unknown_field_with_tag__d__0x_x__1002fa60);
        *puVar10 = 0;
      }
switchD_10009f02_default:
      puVar10 = puVar10 + 6;
      uStack_1c = uStack_1c - 1;
      uVar8 = uStack_1c;
    } while (0 < (int)uStack_1c);
  }
  uVar8 = param_1[6];
  if (((uVar8 & 2) != 0) && ((uVar8 & 0x100000) != 0)) {
    if ((uVar8 & 4) == 0) {
      uVar8 = FUN_10008b00((int)param_1);
      param_1[0x30] = uVar8;
      param_1[0xc] = param_1[9];
      param_1[0xd] = param_1[0x14];
      param_1[0xe] = param_1[0xb];
      param_1[3] = param_1[3] & 0xfffffbff;
    }
    else {
      iVar5 = FUN_10008e10((int)param_1);
      param_1[0x30] = iVar5;
      param_1[3] = param_1[3] | 0x400;
    }
    param_1[0x2f] = param_1[0x30];
    if (*(short *)((int)param_1 + 0x72) == 2) {
      param_1[0x2f] = (uint)param_1[0x30] / (uint)*(ushort *)((int)param_1 + 0x4e);
    }
    if ((*(byte *)((int)param_1 + 0x1b) & 2) != 0) {
      uStack_1c = (uint)uStack_1e;
      puVar10 = puStack_14;
      uVar8 = (uint)uStack_1e;
      if (uStack_1e != 0) {
        do {
          uVar3 = *puVar10;
          uStack_1c = uVar8;
          if (uVar3 != 0) {
            uVar8 = (uint)uVar3;
            if (uVar8 < 0x103) {
              if (uVar8 == 0x102) {
LAB_1000a295:
                if (*(int *)(puVar10 + 2) != 1) goto LAB_1000a426;
                uVar8 = FUN_100074a0((int)param_1,uVar8);
joined_r0x1000a44f:
                if (uVar8 == 0) goto LAB_1000a4b2;
              }
              else {
                if (uVar8 != 0xff) goto LAB_1000a20d;
                iVar5 = 0;
                if (*(short *)(param_1 + 0x42) == 0x4d4d) {
                  uVar8 = *(uint *)(puVar10 + 4) >>
                          (*(byte *)(param_1[0x45] + (uint)puVar10[1] * 4) & 0x1f) &
                          *(uint *)(param_1[0x46] + (uint)puVar10[1] * 4);
                }
                else {
                  uVar8 = *(uint *)(param_1[0x46] + (uint)puVar10[1] * 4) & *(uint *)(puVar10 + 4);
                }
                if (uVar8 == 2) {
                  iVar5 = 1;
                }
                else if (uVar8 == 3) {
                  iVar5 = 2;
                }
                if (iVar5 != 0) {
                  FUN_100074a0((int)param_1,0xfe);
                }
              }
            }
            else {
              if (uVar8 < 0x118) {
                if (uVar8 == 0x117) {
LAB_1000a31f:
                  uVar8 = FUN_1000b860(param_1,puVar10,param_1[0x30],param_1 + 0x32);
                  goto joined_r0x1000a44f;
                }
                if (uVar8 == 0x111) {
LAB_1000a2fa:
                  uVar8 = FUN_1000b860(param_1,puVar10,param_1[0x30],param_1 + 0x31);
joined_r0x1000a413:
                  if (uVar8 != 0) goto LAB_1000a451;
                  goto LAB_1000a4b2;
                }
              }
              else if (uVar8 < 0x12a) {
                if (uVar8 == 0x129) goto LAB_1000a344;
                if ((0x117 < uVar8) && (uVar8 < 0x11a)) goto LAB_1000a295;
              }
              else if (uVar8 < 0x141) {
                if ((uVar8 == 0x140) || (uVar8 == 0x12d)) {
                  iVar5 = 1 << (*(byte *)(param_1 + 0x10) & 0x1f);
                  if ((uVar3 == 0x140) || (*(int *)(puVar10 + 2) != iVar5)) {
                    iVar5 = FUN_1000a7b0(param_1,puVar10,iVar5 * 3);
                    if (iVar5 == 0) goto LAB_1000a451;
                  }
                  puVar7 = (undefined4 *)FUN_10009a50(param_1,*(int *)(puVar10 + 2) * 2);
                  if (puVar7 != (undefined4 *)0x0) {
                    uVar8 = FUN_1000a800(param_1,puVar10,puVar7);
                    if (uVar8 != 0) {
                      FUN_100074a0((int)param_1,(uint)*puVar10);
                    }
                    FUN_100097b0(puVar7);
                  }
                  goto LAB_1000a451;
                }
              }
              else if (uVar8 < 0x145) {
                if (uVar8 == 0x144) goto LAB_1000a2fa;
                if (uVar8 == 0x141) goto LAB_1000a344;
              }
              else if (uVar8 < 0x151) {
                if (uVar8 == 0x150) {
LAB_1000a344:
                  FUN_1000acd0(param_1,puVar10);
                  goto LAB_1000a451;
                }
                if (uVar8 == 0x145) goto LAB_1000a31f;
              }
              else if (uVar8 < 0x213) {
                if (uVar8 == 0x212) goto LAB_1000a344;
                if (uVar8 == 0x153) {
LAB_1000a426:
                  iVar5 = FUN_1000b6c0(param_1,puVar10,&uStack_18);
                  if (iVar5 != 0) {
                    uVar8 = FUN_100074a0((int)param_1,(uint)*puVar10);
                    goto joined_r0x1000a44f;
                  }
                  goto LAB_1000a4b2;
                }
                if ((0x153 < uVar8) && (uVar8 < 0x156)) {
                  iVar5 = FUN_1000b790(param_1,puVar10,auStack_8);
                  if (iVar5 != 0) {
                    uVar8 = FUN_100074a0((int)param_1,(uint)*puVar10);
                    goto joined_r0x1000a413;
                  }
                  goto LAB_1000a4b2;
                }
              }
              else {
                if (uVar8 == 0x214) {
                  FUN_1000b9d0(param_1,puVar10);
                  goto LAB_1000a451;
                }
                if (uVar8 == 0x80e4) goto LAB_1000a426;
              }
LAB_1000a20d:
              FUN_1000b1d0(param_1,puVar10);
            }
          }
LAB_1000a451:
          puVar10 = puVar10 + 6;
          uStack_1c = uStack_1c - 1;
          uVar8 = uStack_1c;
        } while (0 < (int)uStack_1c);
      }
      if ((*(short *)((int)param_1 + 0x46) != 3) || ((*(byte *)((int)param_1 + 0x1b) & 4) != 0)) {
        if ((*(byte *)((int)param_1 + 0x1b) & 1) == 0) {
          if (((*(short *)((int)param_1 + 0x72) == 1) && (1 < (uint)param_1[0x30])) ||
             ((*(short *)((int)param_1 + 0x72) == 2 &&
              ((uint)*(ushort *)((int)param_1 + 0x4e) != param_1[0x30])))) goto LAB_1000a4a9;
          FUN_1000c000((int)param_1,0x117);
          pcVar11 = s_TIFF_directory_is_missing_requir_1002f970;
        }
        else {
          if (param_1[0x30] != 1) goto LAB_1000a556;
          uVar8 = *(uint *)param_1[0x32];
          if (uVar8 != 0) {
            if (*(short *)(param_1 + 0x11) != 1) goto LAB_1000a556;
            iVar5 = (*(code *)param_1[0x71])(param_1[0x6c]);
            if (uVar8 <= (uint)(iVar5 - *(int *)param_1[0x31])) goto LAB_1000a556;
          }
          FUN_1000c000((int)param_1,0x117);
          pcVar11 = s_Bogus___s__field__ignoring_and_c_1002f934;
        }
        FUN_100062e0(*param_1,pcVar11);
        FUN_1000a620(param_1,(int)puStack_14,uStack_1e);
LAB_1000a556:
        if (puStack_14 != (ushort *)0x0) {
          FUN_100097b0(puStack_14);
        }
        if ((*(byte *)((int)param_1 + 0x1a) & 8) == 0) {
          *(short *)((int)param_1 + 0x56) = (1 << (*(byte *)(param_1 + 0x10) & 0x1f)) + -1;
        }
        if ((*(byte *)(param_1 + 6) & 0x80) == 0) {
          FUN_100074a0((int)param_1,0x103);
        }
        if (((((*(byte *)((int)param_1 + 0xd) & 0x80) != 0) && (param_1[0x30] == 1)) &&
            (*(short *)(param_1 + 0x11) == 1)) && (param_1[0xc] == param_1[9])) {
          FUN_1000bac0(param_1);
        }
        param_1[0x47] = 0xffffffff;
        param_1[0x49] = 0xffffffff;
        param_1[0x4e] = 0xffffffff;
        param_1[0x4f] = 0xffffffff;
        uVar6 = FUN_10008f90((int)param_1);
        param_1[0x50] = uVar6;
        uVar8 = FUN_10008c30((int)param_1);
        param_1[0x62] = uVar8;
        return 1;
      }
    }
  }
LAB_1000a4a9:
  FUN_1000a790(param_1);
LAB_1000a4b2:
  if (puStack_14 != (ushort *)0x0) {
    FUN_100097b0(puStack_14);
  }
  return 0;
}



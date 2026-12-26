/* Ghidra 12.1.4 generated C-like pseudocode for LRGIMP~1.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 10001000-10001094
 */

undefined4 __cdecl FUN_10001000(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int iVar3;
  int local_10;
  int local_c [3];
  
  iVar3 = 0x200;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      iVar2 = iVar1 + 1;
      FUN_100010e0(param_1,iVar1,&local_10,local_c);
      iVar3 = iVar3 + local_c[0] * local_10 * 4;
      iVar1 = iVar2;
    } while (iVar2 < param_3);
  }
  FUN_100010e0(param_1,param_3,&local_10,local_c);
  iVar1 = *param_2;
  (**(code **)(iVar1 + 0x24))(param_2,iVar3 + local_10 * param_5 * 4 + param_4 * 4);
  local_10 = 4;
  (**(code **)(iVar1 + 0x14))(param_2,local_c,4,&local_10);
  return unaff_EDI;
}



/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined4 __cdecl FUN_100010a0(int param_1, int param_2, int * param_3)
 * body: 100010a0-100010d8
 */

undefined4 __cdecl FUN_100010a0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16);
  iVar2 = *(int *)(param_1 + 0x1a);
  if (0 < param_2) {
    do {
      iVar1 = iVar1 / 2;
      iVar2 = iVar2 / 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  param_3[1] = iVar1;
  *param_3 = iVar2;
  return 0;
}



/* ==== FUN_100010e0 @ 100010e0 ==== 
 * signature: undefined4 __cdecl FUN_100010e0(int param_1, int param_2, int * param_3, int * param_4)
 * body: 100010e0-10001151
 */

undefined4 __cdecl FUN_100010e0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  FUN_100010a0(param_1,param_2,(int *)&local_8);
  uVar3 = (int)local_4 >> 0x1f;
  iVar1 = (int)(local_4 + (uVar3 & 0x7f)) >> 7;
  if (((local_4 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = (int)local_8 >> 0x1f;
  iVar2 = (int)(local_8 + (uVar3 & 0x7f)) >> 7;
  if (((local_8 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar1;
  *param_4 = iVar2;
  return 0;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined4 __stdcall FUN_10001160(HWND param_1, int param_2, ushort param_3)
 * body: 10001160-1000127a
 */

undefined4 FUN_10001160(HWND param_1,int param_2,ushort param_3)

{
  int nIDCheckButton;
  HWND pHVar1;
  UINT UVar2;
  
  if (param_2 == 0) {
    CheckRadioButton(param_1,0x3e9,0x3ea,(uint)param_3);
    return 0;
  }
  if (param_2 == 0x110) {
    if (DAT_1000c04c == 0) {
      nIDCheckButton = 0x3e9;
    }
    else {
      nIDCheckButton = (DAT_1000c04c == 1) + 0x3e9;
    }
    CheckRadioButton(param_1,0x3e9,0x3ea,nIDCheckButton);
    pHVar1 = GetWindow(param_1,4);
    FUN_10001280(param_1,pHVar1);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar2 = IsDlgButtonChecked(param_1,0x3e9);
      if (UVar2 == 0) {
        UVar2 = IsDlgButtonChecked(param_1,0x3ea);
        if (UVar2 != 0) {
          DAT_1000c04c = 1;
        }
      }
      else {
        DAT_1000c04c = 0;
      }
      EndDialog(param_1,0);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,1);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: undefined __cdecl FUN_10001280(HWND param_1, HWND param_2)
 * body: 10001280-1000133c
 */

void __cdecl FUN_10001280(HWND param_1,HWND param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int X;
  int iVar3;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_20);
  GetWindowRect(param_2,&local_10);
  hdc = GetDC(param_1);
  iVar1 = GetDeviceCaps(hdc,8);
  iVar2 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar3 = iVar1 - (local_20.right - local_20.left);
  X = iVar3 / 2;
  if (X < 0) {
    X = 0;
  }
  else if (iVar1 < (local_20.right - local_20.left) + X) {
    X = iVar3;
  }
  iVar3 = iVar2 - (local_20.bottom - local_20.top);
  iVar1 = iVar3 / 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar2 < (local_20.bottom - local_20.top) + iVar1) {
    iVar1 = iVar3;
  }
  SetWindowPos(param_1,(HWND)0x0,X,iVar1,0,0,5);
  return;
}



/* ==== FUN_10001340 @ 10001340 ==== 
 * signature: int __fastcall FUN_10001340(int param_1)
 * body: 10001340-10001c35
 */

int __fastcall FUN_10001340(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  int iVar8;
  undefined4 *puVar9;
  uint uStack_6c;
  int local_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  local_40 = 0;
  local_38 = 0;
  local_50 = 0;
  local_20 = 0;
  iStack_2c = (**(code **)(**(int **)(param_1 + 0x204) + 0x10))(*(int **)(param_1 + 0x204),0x4000);
  if (iStack_2c == 0) {
    iVar1 = -0x7ffbfffe;
  }
  else {
    puStack_48 = (undefined4 *)
                 (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                           (*(int **)(param_1 + 0x204),iStack_2c);
    if (puStack_48 == (undefined4 *)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      local_40 = (**(code **)(**(int **)(param_1 + 0x204) + 0x10))
                           (*(int **)(param_1 + 0x204),0x4000);
      if (local_40 == 0) {
        iVar1 = -0x7ffbfffe;
      }
      else {
        iStack_58 = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                              (*(int **)(param_1 + 0x204),local_40);
        if (iStack_58 == 0) {
          iVar1 = -0x7ffbfffe;
        }
        else {
          iVar1 = FUN_100010e0(param_1,iStack_4,&iStack_1c,aiStack_c);
          if ((iVar1 == 0) && (iVar1 = FUN_100010a0(param_1,iStack_4,&iStack_54), iVar1 == 0)) {
            iVar8 = 0;
            iStack_14 = 0;
            if (0 < iStack_4) {
              do {
                iVar1 = FUN_100010e0(param_1,iVar8,&iStack_3c,&iStack_4c);
                if (iVar1 != 0) goto LAB_10001bae;
                iVar8 = iVar8 + 1;
                iStack_14 = iStack_14 + iStack_4c * iStack_3c;
              } while (iVar8 < iStack_4);
            }
            iStack_28 = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                                  (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
            if (iStack_28 == 0) {
              iVar1 = -0x7ffbfffe;
            }
            else {
              iStack_18 = 0;
              iVar1 = unaff_EBX;
              if (0 < aiStack_c[0]) {
                iStack_30 = 0;
                iStack_5c = 0;
                do {
                  local_20 = 0;
                  if (0 < iStack_1c) {
                    iStack_34 = 0;
                    iStack_60 = 0;
                    do {
                      iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x28))
                                        (*(int **)(param_1 + 0x200),&uStack_24);
                      if (iVar1 != 0) goto LAB_10001bae;
                      iStack_10 = 0;
                      *(undefined4 *)
                       (iStack_28 + (iStack_18 * iStack_1c + local_20 + iStack_14) * 4) = uStack_24;
                      if (0 < *(int *)(param_1 + 0x26)) {
                        local_38 = 0;
                        do {
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x28))
                                            (*(int **)(param_1 + 0x200),&uStack_24);
                          if (iVar1 != 0) goto LAB_10001bae;
                          puVar9 = puStack_48;
                          for (iVar1 = 0x1000; iVar1 != 0; iVar1 = iVar1 + -1) {
                            *puVar9 = 0;
                            puVar9 = puVar9 + 1;
                          }
                          uStack_44 = iStack_4 - 1;
                          iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                               iStack_34,iStack_30);
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                            (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 0x4000;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                            (*(int **)(param_1 + 0x200),iStack_58,0x4000,&uStack_64)
                          ;
                          if (iVar1 != 0) goto LAB_10001bae;
                          local_68 = 0;
                          iVar1 = iStack_54 - iStack_5c;
                          if (0x3f < iVar1) {
                            iVar1 = 0x40;
                          }
                          if (0 < iVar1) {
                            iVar1 = 0;
                            puVar9 = puStack_48;
                            do {
                              iVar8 = local_50 - iStack_60;
                              if (0x3f < iVar8) {
                                iVar8 = 0x40;
                              }
                              iVar4 = 0;
                              if (0 < iVar8) {
                                do {
                                  iStack_4c = iVar4 * 2;
                                  pbVar2 = (byte *)(iVar1 * 0x80 + iStack_58 + iStack_4c);
                                  iVar3 = iVar4 + 1;
                                  *(char *)((int)puVar9 + iVar4) =
                                       (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                              (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                  iVar8 = local_50 - iStack_60;
                                  if (0x3f < iVar8) {
                                    iVar8 = 0x40;
                                  }
                                  iVar4 = iVar3;
                                  iStack_3c = iVar1;
                                } while (iVar3 < iVar8);
                              }
                              puVar9 = puVar9 + 0x20;
                              iVar1 = iVar1 + 2;
                              local_68 = local_68 + 1;
                              iVar8 = iStack_54 - iStack_5c;
                              if (0x3f < iVar8) {
                                iVar8 = 0x40;
                              }
                            } while (local_68 < iVar8);
                          }
                          if (0x40 < local_50 - iStack_60) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34 + 1,iStack_30);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x3f < iVar1) {
                              iVar1 = 0x40;
                            }
                            if (0 < iVar1) {
                              iVar1 = 0;
                              puVar9 = puStack_48;
                              do {
                                iVar8 = local_50 - iStack_60;
                                if (0x7f < iVar8) {
                                  iVar8 = 0x80;
                                }
                                iVar4 = 0x40;
                                if (0x40 < iVar8) {
                                  do {
                                    iVar3 = iVar4 + 1;
                                    uVar5 = iVar4 * 2 >> 0x1f;
                                    iStack_4c = ((iVar4 * 2 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5
                                    ;
                                    pbVar2 = (byte *)(iVar1 * 0x80 + iStack_58 + iStack_4c);
                                    *(char *)((int)puVar9 + iVar4) =
                                         (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                                (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                    iVar8 = local_50 - iStack_60;
                                    if (0x7f < iVar8) {
                                      iVar8 = 0x80;
                                    }
                                    iVar4 = iVar3;
                                    iStack_3c = iVar1;
                                  } while (iVar3 < iVar8);
                                }
                                puVar9 = puVar9 + 0x20;
                                iVar1 = iVar1 + 2;
                                local_68 = local_68 + 1;
                                iVar8 = iStack_54 - iStack_5c;
                                if (0x3f < iVar8) {
                                  iVar8 = 0x40;
                                }
                              } while (local_68 < iVar8);
                            }
                          }
                          if ((0x40 < local_50 - iStack_60) && (0x40 < iStack_54 - iStack_5c)) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34 + 1,iStack_30 + 1);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0x40;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x7f < iVar1) {
                              iVar1 = 0x80;
                            }
                            if (0x40 < iVar1) {
                              uVar5 = 0x80;
                              puVar9 = puStack_48 + 0x800;
                              do {
                                iVar1 = local_50 - iStack_60;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                                if (0x40 < iVar1) {
                                  uVar6 = (int)uVar5 >> 0x1f;
                                  iStack_3c = ((uVar5 ^ uVar6) - uVar6 & 0x7f ^ uVar6) - uVar6;
                                  iVar1 = 0x40;
                                  do {
                                    iVar4 = iVar1 + 1;
                                    uVar6 = iVar4 * 2 - 2;
                                    uVar7 = (int)uVar6 >> 0x1f;
                                    iStack_4c = ((uVar6 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7;
                                    pbVar2 = (byte *)(iStack_3c * 0x80 + iStack_58 + iStack_4c);
                                    *(char *)((int)puVar9 + iVar1) =
                                         (char)((uint)pbVar2[0x80] + (uint)pbVar2[0x81] +
                                                (uint)pbVar2[1] + (uint)*pbVar2 >> 2);
                                    iVar8 = local_50 - iStack_60;
                                    if (0x7f < iVar8) {
                                      iVar8 = 0x80;
                                    }
                                    iVar1 = iVar4;
                                  } while (iVar4 < iVar8);
                                }
                                puVar9 = puVar9 + 0x20;
                                uVar5 = uVar5 + 2;
                                local_68 = local_68 + 1;
                                iVar1 = iStack_54 - iStack_5c;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                              } while (local_68 < iVar1);
                            }
                          }
                          if (0x40 < iStack_54 - iStack_5c) {
                            iVar1 = FUN_10001000(param_1,*(int **)(param_1 + 0x200),uStack_44,
                                                 iStack_34,iStack_30 + 1);
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                              (*(int **)(param_1 + 0x200),local_38 + 1 + iVar1);
                            if (iVar1 != 0) goto LAB_10001bae;
                            uStack_64 = 0x4000;
                            iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x14))
                                              (*(int **)(param_1 + 0x200),iStack_58,0x4000,
                                               &uStack_64);
                            if (iVar1 != 0) goto LAB_10001bae;
                            local_68 = 0x40;
                            iVar1 = iStack_54 - iStack_5c;
                            if (0x7f < iVar1) {
                              iVar1 = 0x80;
                            }
                            if (0x40 < iVar1) {
                              uStack_44 = 0x80;
                              puVar9 = puStack_48 + 0x800;
                              do {
                                iVar1 = local_50 - iStack_60;
                                if (0x3f < iVar1) {
                                  iVar1 = 0x40;
                                }
                                if (0 < iVar1) {
                                  uVar5 = (int)uStack_44 >> 0x1f;
                                  iStack_3c = ((uStack_44 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5;
                                  iVar1 = 0;
                                  do {
                                    iStack_4c = iVar1 * 2;
                                    iVar8 = iVar1 + 1;
                                    pbVar2 = (byte *)(iStack_3c * 0x80 + iStack_58 + iStack_4c);
                                    uStack_6c = (uint)pbVar2[0x81];
                                    iVar4 = pbVar2[0x80] + uStack_6c;
                                    uStack_6c = (uint)pbVar2[1];
                                    iVar4 = iVar4 + uStack_6c;
                                    uStack_6c = (uint)*pbVar2;
                                    *(char *)((int)puVar9 + iVar1) = (char)(iVar4 + uStack_6c >> 2);
                                    iVar4 = local_50 - iStack_60;
                                    if (0x3f < iVar4) {
                                      iVar4 = 0x40;
                                    }
                                    iVar1 = iVar8;
                                  } while (iVar8 < iVar4);
                                }
                                puVar9 = puVar9 + 0x20;
                                iVar1 = iStack_54 - iStack_5c;
                                local_68 = local_68 + 1;
                                uStack_44 = uStack_44 + 2;
                                if (0x7f < iVar1) {
                                  iVar1 = 0x80;
                                }
                              } while (local_68 < iVar1);
                            }
                          }
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))
                                            (*(int **)(param_1 + 0x200),uStack_24);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 1;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                                            (*(int **)(param_1 + 0x200),&stack0xffffff8f,1,
                                             &uStack_64);
                          if (iVar1 != 0) goto LAB_10001bae;
                          uStack_64 = 0x4000;
                          iVar1 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                                            (*(int **)(param_1 + 0x200),puStack_48,0x4000,&uStack_64
                                            );
                          if (iVar1 != 0) goto LAB_10001bae;
                          local_38 = local_38 + 0x4001;
                          iStack_10 = iStack_10 + 1;
                        } while (iStack_10 < *(int *)(param_1 + 0x26));
                      }
                      iStack_34 = iStack_34 + 2;
                      iStack_60 = iStack_60 + 0x80;
                      local_20 = local_20 + 1;
                    } while (local_20 < iStack_1c);
                  }
                  iStack_30 = iStack_30 + 2;
                  iStack_5c = iStack_5c + 0x80;
                  iStack_18 = iStack_18 + 1;
                  iVar1 = unaff_EBX;
                } while (iStack_18 < aiStack_c[0]);
              }
            }
          }
        }
      }
    }
  }
LAB_10001bae:
  if (iStack_2c != 0) {
    if (puStack_48 != (undefined4 *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),iStack_2c);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),iStack_2c);
  }
  if (local_40 != 0) {
    if (iStack_58 != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),local_40);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),local_40);
  }
  if (iStack_28 != 0) {
    (**(code **)(**(int **)(param_1 + 0x204) + 0x24))
              (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
  }
  return iVar1;
}



/* ==== FUN_10001c40 @ 10001c40 ==== 
 * signature: int __fastcall FUN_10001c40(int param_1)
 * body: 10001c40-10001dab
 */

int __fastcall FUN_10001c40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int iVar6;
  undefined4 *unaff_EDI;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar5 = 0;
  local_10 = 0;
  piVar7 = *(int **)(param_1 + 0x200);
  puVar8 = &local_4;
  local_c = 0;
  local_4 = 0;
  iVar2 = (**(code **)(*piVar7 + 0x20))(piVar7,puVar8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 0x204);
    iVar5 = *piVar1;
    uVar3 = (**(code **)(iVar5 + 0x18))(piVar1,*(undefined4 *)(param_1 + 0x210));
    iVar5 = (**(code **)(iVar5 + 0x10))(piVar1,uVar3);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    unaff_EBX = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                          (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
    if (unaff_EBX == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    unaff_ESI = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))(*(int **)(param_1 + 0x204),iVar5);
    if (unaff_ESI == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x204) + 0x18))
                      (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
    for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar3 = *unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
      *unaff_EBP = uVar3;
      unaff_EBP = unaff_EBP + 1;
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x204) + 0x18))(*(int **)(param_1 + 0x204),iVar5);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))(*(int **)(param_1 + 0x200),0x200);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                          (*(int **)(param_1 + 0x200),unaff_ESI,local_10,&local_10,piVar7,puVar8,
                           uVar3), iVar6 = 0, iVar2 == 0)) goto LAB_10001d52;
  }
  iVar6 = iVar2;
LAB_10001d52:
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(param_1 + 0x204) + 0x24))
              (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
  }
  if (iVar5 != 0) {
    if (unaff_ESI != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),iVar5);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),iVar5);
  }
  (**(code **)(**(int **)(param_1 + 0x200) + 0x24))(*(int **)(param_1 + 0x200),local_c);
  return iVar6;
}



/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined4 * __thiscall FUN_10001db0(void * this, undefined4 * param_1, int * param_2, int * param_3, int param_4)
 * body: 10001db0-10001ff6
 */

undefined4 * __thiscall
FUN_10001db0(void *this,undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puStack_4;
  
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(int **)((int)this + 0x204) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  *(int **)((int)this + 0x200) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  puVar4 = this;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)this = DAT_1000c030;
  *(undefined4 *)((int)this + 4) = DAT_1000c034;
  *(undefined4 *)((int)this + 8) = DAT_1000c038;
  *(undefined4 *)((int)this + 0xc) = DAT_1000c03c;
  *(undefined2 *)((int)this + 0x10) = DAT_1000c040;
  *(undefined4 *)((int)this + 0x12) = 100;
  *(undefined4 *)((int)this + 0x16) = param_1[1];
  uVar1 = *param_1;
  *(undefined4 *)((int)this + 0x1e) = 0;
  *(undefined4 *)((int)this + 0x1a) = uVar1;
  *(int *)((int)this + 0x22) = param_1[3] * 1000;
  iVar3 = param_1[5];
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x26) = 3;
    *(undefined4 *)((int)this + 0x2a) = 0;
    if (param_4 == 1) {
      *(undefined4 *)((int)this + 0x26) = 4;
      *(undefined4 *)((int)this + 0x214) = 1;
    }
  }
  else if (iVar3 == 1) {
    *(undefined4 *)((int)this + 0x26) = 4;
    *(undefined4 *)((int)this + 0x2a) = 0;
  }
  else if (iVar3 == 4) {
    *(undefined4 *)((int)this + 0x26) = 4;
    *(undefined4 *)((int)this + 0x2a) = 1;
  }
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x26)) {
    do {
      bVar2 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      *(uint *)((int)this + 0x3a) = *(uint *)((int)this + 0x3a) | 1 << (bVar2 & 0x1f);
    } while (iVar3 < *(int *)((int)this + 0x26));
  }
  *(undefined4 *)((int)this + 0x2e) = 0;
  *(undefined4 *)((int)this + 0x32) = 0;
  *(undefined4 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x3e) = 0;
  *(undefined4 *)((int)this + 0x42) = 0;
  iVar3 = param_1[5];
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      *(undefined1 *)((int)this + 0x48) = 0xff;
      *(undefined1 *)((int)this + 0x47) = 0xff;
      *(undefined1 *)((int)this + 0x46) = 0xff;
      if ((param_1[5] == 0) && (param_4 != 1)) {
        puStack_4 = (undefined2 *)((int)this + 0x49);
      }
      else if ((param_1[5] == 1) || (param_4 == 1)) {
        *(undefined1 *)((int)this + 0x49) = 0;
        puStack_4 = (undefined2 *)((int)this + 0x4a);
      }
      *puStack_4 = 0xff;
      puStack_4[1] = 0;
      puStack_4[2] = 0;
      puStack_4[3] = 0;
      puStack_4[4] = 0;
      puStack_4[5] = 0xff;
      puStack_4[6] = 0;
      puStack_4[7] = 0;
      puStack_4[8] = 0;
      puStack_4[9] = 0;
      puStack_4[10] = 0xff;
      puStack_4[0xb] = 0;
      return this;
    }
    if (iVar3 != 4) {
      return this;
    }
    *(undefined1 *)((int)this + 0x49) = 0xff;
    *(undefined1 *)((int)this + 0x48) = 0xff;
    *(undefined1 *)((int)this + 0x47) = 0xff;
    *(undefined1 *)((int)this + 0x46) = 0xff;
    *(undefined2 *)((int)this + 0x4a) = 0xff;
    *(undefined2 *)((int)this + 0x4c) = 0;
    *(undefined2 *)((int)this + 0x4e) = 0;
    *(undefined2 *)((int)this + 0x50) = 0;
    *(undefined2 *)((int)this + 0x52) = 0;
    *(undefined2 *)((int)this + 0x54) = 0xff;
    *(undefined2 *)((int)this + 0x56) = 0;
    *(undefined2 *)((int)this + 0x58) = 0;
    *(undefined2 *)((int)this + 0x5a) = 0;
    *(undefined2 *)((int)this + 0x5c) = 0;
    *(undefined2 *)((int)this + 0x5e) = 0xff;
    *(undefined2 *)((int)this + 0x60) = 0;
    *(undefined2 *)((int)this + 0x62) = 0;
    *(undefined2 *)((int)this + 100) = 0;
    *(undefined2 *)((int)this + 0x66) = 0;
    *(undefined2 *)((int)this + 0x68) = 0xff;
  }
  return this;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined __fastcall FUN_10002000(int param_1)
 * body: 10002000-1000207a
 */

void __fastcall FUN_10002000(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x204);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x20c) != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0x20c));
      *(undefined4 *)(param_1 + 0x20c) = 0;
    }
    if (*(int *)(param_1 + 0x210) != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x14))
                (*(int **)(param_1 + 0x204),*(int *)(param_1 + 0x210));
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 8))(*(int **)(param_1 + 0x204));
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x200);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x200) = 0;
  }
  return;
}



/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: int __fastcall FUN_10002080(int * param_1)
 * body: 10002080-100021dc
 */

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_10002080(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_210;
  int aiStack_20c [131];
  
  aiStack_20c[1] = 0;
  uVar1 = *(uint *)((int)param_1 + 0x16);
  uVar3 = (int)uVar1 >> 0x1f;
  local_210 = (int)(uVar1 + (uVar3 & 0x7f)) >> 7;
  if (((uVar1 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    local_210 = local_210 + 1;
  }
  iVar2 = *(int *)((int)param_1 + 0x26) * local_210 * 0x4000;
  param_1[0x82] = iVar2;
  iVar2 = (**(code **)(*(int *)param_1[0x81] + 0x10))((int *)param_1[0x81],iVar2);
  param_1[0x83] = iVar2;
  if (iVar2 == 0) {
    iVar5 = -0x7ffbfffe;
    goto LAB_100021b6;
  }
  piVar6 = aiStack_20c;
  piVar4 = param_1;
  for (iVar2 = 0x80; piVar6 = (int *)((int)piVar6 + 4), iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x80] + 0x1c))
                    ((int *)param_1[0x80],aiStack_20c + 1,0x200,&stack0xfffffdec);
  if (iVar2 == 0) {
    iVar5 = 0;
    iVar2 = 0;
    do {
      iVar7 = iVar2 + 1;
      FUN_100010e0((int)param_1,iVar2,(int *)&stack0xfffffde8,aiStack_20c);
      iVar5 = iVar5 + aiStack_20c[0] * unaff_ESI;
      iVar2 = iVar7;
    } while (iVar7 < 7);
    iVar2 = (**(code **)(*(int *)param_1[0x81] + 0x10))((int *)param_1[0x81],iVar5 * 4);
    param_1[0x84] = iVar2;
    if (iVar2 == 0) {
      iVar5 = -0x7ffbfffe;
      goto LAB_100021b6;
    }
    local_210 = (**(code **)(*(int *)param_1[0x81] + 0x20))((int *)param_1[0x81],iVar2);
    if (local_210 == 0) {
      iVar5 = -0x7ffbfffe;
      goto LAB_100021b6;
    }
    iVar2 = (**(code **)(*(int *)param_1[0x80] + 0x1c))
                      ((int *)param_1[0x80],local_210,iVar5 * 4,&stack0xfffffdec);
    iVar5 = 0;
    if (iVar2 == 0) goto LAB_100021b6;
  }
  iVar5 = iVar2;
LAB_100021b6:
  if (local_210 != 0) {
    (**(code **)(*(int *)param_1[0x81] + 0x24))((int *)param_1[0x81],param_1[0x84]);
  }
  return iVar5;
}



/* ==== FUN_100021e0 @ 100021e0 ==== 
 * signature: int __thiscall FUN_100021e0(void * this, undefined4 param_1, undefined1 * param_2, int param_3)
 * body: 100021e0-1000250f
 */

int __thiscall FUN_100021e0(void *this,undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_28;
  int iStack_24;
  int local_20;
  undefined4 *local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 *local_10;
  int local_c [2];
  uint uStack_4;
  
  local_1c = (undefined4 *)param_2;
  local_20 = 0;
  local_10 = (undefined4 *)0x0;
  local_c[0] = 0;
  if (*(int *)((int)this + 0x214) != 0) {
    iStack_14 = (**(code **)(**(int **)((int)this + 0x204) + 0xc))
                          (*(int **)((int)this + 0x204),(param_3 * 4) / 3);
    if (iStack_14 == 0) {
      return -0x7ffbfffe;
    }
    local_1c = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                         (*(int **)((int)this + 0x204),iStack_14);
    iVar1 = param_3 / 3;
    puVar6 = (undefined1 *)local_1c;
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        *puVar6 = *param_2;
        puVar6[1] = param_2[1];
        puVar6[2] = param_2[2];
        puVar6[3] = 1;
        puVar6 = puVar6 + 4;
        param_2 = param_2 + 3;
      } while (iVar1 != 0);
    }
  }
  local_1c = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                       (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x20c));
  if (local_1c == (undefined4 *)0x0) {
    iStack_28 = -0x7ffbfffe;
  }
  else {
    FUN_100010e0((int)this,0,&local_20,local_c);
    iVar1 = 0;
    uVar5 = (int)uStack_4 >> 0x1f;
    if (0 < local_20) {
      iVar7 = 0x80;
      iVar2 = (((uStack_4 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5) * 0x80;
      do {
        iVar10 = 0;
        if (0 < *(int *)((int)this + 0x26)) {
          do {
            iVar8 = iVar7 + -0x80;
            local_10 = local_1c + (*(int *)((int)this + 0x26) * iVar1 + iVar10) * 0x1000;
            iVar3 = *(int *)((int)this + 0x16);
            if (iVar7 <= *(int *)((int)this + 0x16)) {
              iVar3 = iVar7;
            }
            if (iVar7 + -0x80 < iVar3) {
              do {
                iVar9 = iVar8 + 1;
                *(undefined1 *)((int)local_10 + iVar8 + iVar2) =
                     *(undefined1 *)(*(int *)((int)this + 0x26) * iVar8 + iStack_24 + iVar10);
                iVar3 = *(int *)((int)this + 0x16);
                if (iVar7 <= *(int *)((int)this + 0x16)) {
                  iVar3 = iVar7;
                }
                iVar8 = iVar9;
              } while (iVar9 < iVar3);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)((int)this + 0x26));
        }
        iVar2 = iVar2 + -0x80;
        iVar7 = iVar7 + 0x80;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_20);
    }
    if ((((uStack_4 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5 == 0x7f) ||
       (*(int *)((int)this + 0x1a) - uStack_4 == 1)) {
      iStack_18 = (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                            (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
      if (iStack_18 == 0) {
        iStack_28 = -0x7ffbfffe;
      }
      else {
        iVar1 = 0;
        if (0 < local_20) {
          do {
            iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x20))
                              (*(int **)((int)this + 0x200),&local_10);
            if (iVar2 != 0) goto LAB_100024b2;
            iVar7 = 0;
            *(undefined4 **)
             (iStack_18 + (((int)(uStack_4 + (uVar5 & 0x7f)) >> 7) * local_20 + iVar1) * 4) =
                 local_10;
            if (0 < *(int *)((int)this + 0x26)) {
              do {
                iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x1c))
                                  (*(int **)((int)this + 0x200),&stack0xffffffd3,1,&stack0xffffffd4)
                ;
                if ((iVar2 != 0) ||
                   (iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x1c))
                                      (*(int **)((int)this + 0x200),
                                       local_1c +
                                       (*(int *)((int)this + 0x26) * iVar1 + iVar7) * 0x1000,0x4000,
                                       &stack0xffffffd4), iVar2 != 0)) goto LAB_100024b2;
                iVar7 = iVar7 + 1;
              } while (iVar7 < *(int *)((int)this + 0x26));
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < local_20);
        }
        uVar5 = *(uint *)((int)this + 0x208);
        puVar11 = local_1c;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar11 = 0;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        (**(code **)(**(int **)((int)this + 0x204) + 0x24))
                  (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
        iStack_18 = 0;
        iVar2 = FUN_10001c40((int)this);
        if (iVar2 != 0) {
LAB_100024b2:
          iStack_28 = iVar2;
        }
      }
    }
  }
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x24))
              (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x20c));
  }
  if (iStack_18 != 0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x24))
              (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
  }
  if (iStack_14 != 0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x14))(*(int **)((int)this + 0x204),iStack_14);
  }
  return iStack_28;
}



/* ==== FUN_10002510 @ 10002510 ==== 
 * signature: int __fastcall FUN_10002510(int param_1)
 * body: 10002510-1000254e
 */

int __fastcall FUN_10002510(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  while( true ) {
    iVar1 = FUN_10001340(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10001c40(param_1);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    if (6 < iVar2) {
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: undefined4 __stdcall FUN_10002550(undefined4 param_1)
 * body: 10002550-10002560
 */

undefined4 FUN_10002550(undefined4 param_1)

{
  DAT_1000c044 = param_1;
  return 1;
}



/* ==== FUN_10002570 @ 10002570 ==== 
 * signature: undefined4 __stdcall FUN_10002570(int * param_1, int * param_2)
 * body: 10002570-100025a2
 */

undefined4 FUN_10002570(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100025b0 @ 100025b0 ==== 
 * signature: int __cdecl FUN_100025b0(undefined4 param_1, int * param_2)
 * body: 100025b0-100025f0
 */

int __cdecl FUN_100025b0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_10005030(0);
    FUN_10005030(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_10002600 @ 10002600 ==== 
 * signature: undefined __cdecl FUN_10002600(undefined4 param_1, int * param_2)
 * body: 10002600-1000260f
 */

void __cdecl FUN_10002600(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10002610 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10002610-10002617
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x2610  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10002620 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002620-10002634
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2620  1  DllCanUnloadNow */
  return (DAT_1000c048 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10002640 @ 10002640 ==== 
 * signature: undefined4 __stdcall FUN_10002640(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002640-10002669
 */

undefined4
FUN_10002640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10002670 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002670-100026ba
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x2670  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_100026c0(param_1,FUN_10002640,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_100026c0 @ 100026c0 ==== 
 * signature: int __cdecl FUN_100026c0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100026c0-100027b9
 */

int __cdecl FUN_100026c0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002570(param_1,(int *)&DAT_1000b320), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000b320,1,0x20,FUN_10002a00,FUN_10002a10,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b0a0,1,FUN_10002ae0,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b190,1,FUN_10002e10,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b1a0,1,FUN_10002f30,param_4),
         iVar2 == 0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b1b0,1,FUN_10003670,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b2f0,1,FUN_10003d90,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: undefined4 __stdcall FUN_100027c0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100027c0-100027eb
 */

undefined4
FUN_100027c0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10002570(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 100027f0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100027f0-10002841
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x27f0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_100026c0(param_2,(undefined *)0x0,FUN_100027c0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined4 __stdcall FUN_10002850(undefined4 * param_1, undefined4 param_2)
 * body: 10002850-100028b7
 */

undefined4 FUN_10002850(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_100028c0 @ 100028c0 ==== 
 * signature: undefined4 __stdcall FUN_100028c0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 100028c0-10002926
 */

undefined4
FUN_100028c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10002930 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10002930-100029f3
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x2930  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_100026c0((int *)0x0,FUN_10002850,FUN_100028c0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_100026c0((int *)0x0,FUN_10002850,FUN_100028c0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10002a00 @ 10002a00 ==== 
 * signature: undefined4 __stdcall FUN_10002a00(void)
 * body: 10002a00-10002a04
 */

undefined4 FUN_10002a00(void)

{
  return 0;
}



/* ==== FUN_10002a10 @ 10002a10 ==== 
 * signature: undefined __stdcall FUN_10002a10(void)
 * body: 10002a10-10002a12
 */

void FUN_10002a10(void)

{
  return;
}



/* ==== FUN_10002a13 @ 10002a13 ==== 
 * signature: undefined FUN_10002a13(void)
 * body: 10002a13-10002a13
 */

void FUN_10002a13(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a14 @ 10002a14 ==== 
 * signature: undefined FUN_10002a14(void)
 * body: 10002a14-10002a14
 */

void FUN_10002a14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a15 @ 10002a15 ==== 
 * signature: undefined FUN_10002a15(void)
 * body: 10002a15-10002a15
 */

void FUN_10002a15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a16 @ 10002a16 ==== 
 * signature: undefined FUN_10002a16(void)
 * body: 10002a16-10002a16
 */

void FUN_10002a16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a17 @ 10002a17 ==== 
 * signature: undefined FUN_10002a17(void)
 * body: 10002a17-10002a17
 */

void FUN_10002a17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a18 @ 10002a18 ==== 
 * signature: undefined FUN_10002a18(void)
 * body: 10002a18-10002a18
 */

void FUN_10002a18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a19 @ 10002a19 ==== 
 * signature: undefined FUN_10002a19(void)
 * body: 10002a19-10002a19
 */

void FUN_10002a19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1a @ 10002a1a ==== 
 * signature: undefined FUN_10002a1a(void)
 * body: 10002a1a-10002a1a
 */

void FUN_10002a1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1b @ 10002a1b ==== 
 * signature: undefined FUN_10002a1b(void)
 * body: 10002a1b-10002a1b
 */

void FUN_10002a1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1c @ 10002a1c ==== 
 * signature: undefined FUN_10002a1c(void)
 * body: 10002a1c-10002a1c
 */

void FUN_10002a1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1d @ 10002a1d ==== 
 * signature: undefined FUN_10002a1d(void)
 * body: 10002a1d-10002a1d
 */

void FUN_10002a1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1e @ 10002a1e ==== 
 * signature: undefined FUN_10002a1e(void)
 * body: 10002a1e-10002a1e
 */

void FUN_10002a1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a1f @ 10002a1f ==== 
 * signature: undefined FUN_10002a1f(void)
 * body: 10002a1f-10002a1f
 */

void FUN_10002a1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002a20 @ 10002a20 ==== 
 * signature: undefined4 * __thiscall FUN_10002a20(void * this, undefined4 * param_1)
 * body: 10002a20-10002a34
 */

undefined4 * __thiscall FUN_10002a20(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000b330;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: undefined __fastcall FUN_10002a40(undefined4 * param_1)
 * body: 10002a40-10002a46
 */

void __fastcall FUN_10002a40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000b330;
  return;
}



/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined __stdcall FUN_10002a50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002a50-10002a68
 */

void FUN_10002a50(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: undefined __stdcall FUN_10002a70(int param_1)
 * body: 10002a70-10002a88
 */

void FUN_10002a70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002a90 @ 10002a90 ==== 
 * signature: int __stdcall FUN_10002a90(undefined4 * param_1)
 * body: 10002a90-10002ad4
 */

int FUN_10002a90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002a40(param_1);
    }
    FUN_10002600(param_1,(int *)piVar1[3]);
    DAT_1000c048 = DAT_1000c048 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002ae0 @ 10002ae0 ==== 
 * signature: int __stdcall FUN_10002ae0(int * param_1, undefined4 * param_2)
 * body: 10002ae0-10002b64
 */

int FUN_10002ae0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025b0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002a20(this,&local_4);
      goto LAB_10002b35;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002b35:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002b70-10002d44
 */

int FUN_10002b70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  int **ppiStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined1 local_24 [36];
  
  puStack_3c = local_24;
  puStack_40 = &DAT_1000b190;
  puStack_44 = &DAT_1000b320;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_48 = param_3;
  piStack_4c = param_2;
  puStack_50 = (undefined *)0x10002b99;
  iVar3 = (*pcVar1)();
  if (iVar3 == 0) {
    puStack_50 = &DAT_1000c0e8;
    uStack_54 = 0;
    pcStack_58 = s_xRes_LRG_1000c0f0;
    uStack_5c = 9;
    pcStack_64 = (char *)0x10002bb9;
    piStack_60 = unaff_EBP;
    iVar3 = (**(code **)(*unaff_EBP + 0x18))();
    if (iVar3 == 0) {
      pcStack_64 = s_Format_1000c0cc;
      uStack_68 = 0;
      pcStack_6c = s_kMoaCfFormat_LRG_1000c0d4;
      uStack_70 = 9;
      piStack_74 = piStack_4c;
      pcStack_78 = (char *)0x10002bd9;
      iVar3 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar3 == 0) {
        pcStack_78 = s_FileCreator_1000c0b8;
        uStack_7c = 0;
        puStack_80 = &DAT_1000c0c4;
        uStack_84 = 9;
        piStack_88 = piStack_60;
        pcStack_8c = (char *)0x10002bf9;
        iVar3 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar3 == 0) {
          pcStack_8c = s_FileTypes_1000c0a4;
          uStack_90 = 0;
          puStack_94 = &DAT_1000c0b0;
          uStack_98 = 9;
          piStack_9c = piStack_74;
          pcStack_a0 = (char *)0x10002c19;
          iVar3 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar3 == 0) {
            pcStack_a0 = s_MacScrapTypes_1000c094;
            uStack_a4 = 0;
            puStack_a8 = &DAT_1000c0b0;
            uStack_ac = 9;
            piStack_b0 = piStack_88;
            pcStack_b4 = (char *)0x10002c39;
            iVar3 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar3 == 0) {
              pcStack_b4 = s_FileExts_1000c080;
              uStack_b8 = 0;
              pcStack_bc = s___lrg_1000c08c;
              uStack_c0 = 9;
              piStack_c4 = piStack_9c;
              ppiStack_c8 = (int **)0x10002c59;
              iVar3 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar3 == 0) {
                ppiStack_c8 = &piStack_b0;
                puStack_cc = &DAT_1000b1a0;
                puStack_d0 = &DAT_1000b320;
                uStack_d4 = param_3;
                piStack_d8 = param_2;
                pcStack_dc = (char *)0x10002c74;
                iVar3 = (*pcVar1)();
                piVar2 = piStack_c4;
                if (iVar3 == 0) {
                  uStack_c0 = 0xbcc00e6a;
                  pcStack_dc = s_UnderstoodReceptors_1000c06c;
                  pcStack_bc = (char *)0x11cfb303;
                  uStack_e0 = 0x10;
                  uStack_b8 = 0x83294;
                  pcStack_b4 = (char *)0xc30d1607;
                  puStack_e4 = &uStack_c0;
                  uStack_e8 = 8;
                  iVar3 = (**(code **)(*piStack_c4 + 0x18))();
                  if ((iVar3 == 0) && (iVar3 = (*pcVar1)(), iVar3 == 0)) {
                    uStack_e8 = 0xbcc00e6a;
                    puStack_e4 = (undefined4 *)0x11cfb303;
                    uStack_e0 = 0x83294;
                    pcStack_dc = (char *)0xc30d1607;
                    iVar3 = (**(code **)(*piVar2 + 0x18))
                                      (piVar2,8,&uStack_e8,0x10,s_ProvidedReceptors_1000c058);
                    if ((iVar3 == 0) &&
                       (iVar3 = (**(code **)(*param_2 + 0x18))
                                          (param_2,6,&stack0xfffffeff,1,s_HasUI_1000c050),
                       iVar3 == 0)) {
                      return 0;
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
  return iVar3;
}



/* ==== FUN_10002d50 @ 10002d50 ==== 
 * signature: undefined4 * __thiscall FUN_10002d50(void * this, undefined4 * param_1)
 * body: 10002d50-10002d64
 */

undefined4 * __thiscall FUN_10002d50(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000b340;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: undefined __fastcall FUN_10002d70(undefined4 * param_1)
 * body: 10002d70-10002d76
 */

void __fastcall FUN_10002d70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000b340;
  return;
}



/* ==== FUN_10002d80 @ 10002d80 ==== 
 * signature: undefined __stdcall FUN_10002d80(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002d80-10002d98
 */

void FUN_10002d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002da0 @ 10002da0 ==== 
 * signature: undefined __stdcall FUN_10002da0(int param_1)
 * body: 10002da0-10002db8
 */

void FUN_10002da0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002dc0 @ 10002dc0 ==== 
 * signature: int __stdcall FUN_10002dc0(undefined4 * param_1)
 * body: 10002dc0-10002e04
 */

int FUN_10002dc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002d70(param_1);
    }
    FUN_10002600(param_1,(int *)piVar1[3]);
    DAT_1000c048 = DAT_1000c048 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002e10 @ 10002e10 ==== 
 * signature: int __stdcall FUN_10002e10(int * param_1, undefined4 * param_2)
 * body: 10002e10-10002e94
 */

int FUN_10002e10(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025b0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002d50(this,&local_4);
      goto LAB_10002e65;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002e65:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002ea0 @ 10002ea0 ==== 
 * signature: undefined __stdcall FUN_10002ea0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002ea0-10002eb8
 */

void FUN_10002ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10002ec0 @ 10002ec0 ==== 
 * signature: undefined __stdcall FUN_10002ec0(int param_1)
 * body: 10002ec0-10002ed8
 */

void FUN_10002ec0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: int __stdcall FUN_10002ee0(undefined4 * param_1)
 * body: 10002ee0-10002f24
 */

int FUN_10002ee0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002fe0(param_1);
    }
    FUN_10002600(param_1,(int *)piVar1[3]);
    DAT_1000c048 = DAT_1000c048 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002f30 @ 10002f30 ==== 
 * signature: int __stdcall FUN_10002f30(int * param_1, undefined4 * param_2)
 * body: 10002f30-10002fb4
 */

int FUN_10002f30(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025b0(0x10,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002fc0(this,&local_4);
      goto LAB_10002f85;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002f85:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10002fc0 @ 10002fc0 ==== 
 * signature: undefined4 * __thiscall FUN_10002fc0(void * this, undefined4 * param_1)
 * body: 10002fc0-10002fdb
 */

undefined4 * __thiscall FUN_10002fc0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000b350;
  *(undefined4 *)((int)this + 0xc) = 0;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10002fe0 @ 10002fe0 ==== 
 * signature: undefined __fastcall FUN_10002fe0(undefined4 * param_1)
 * body: 10002fe0-10002ff3
 */

void __fastcall FUN_10002fe0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1000b350;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10003000 @ 10003000 ==== 
 * signature: undefined4 __stdcall FUN_10003000(void)
 * body: 10003000-10003004
 */

undefined4 FUN_10003000(void)

{
  return 0;
}



/* ==== FUN_10003010 @ 10003010 ==== 
 * signature: int __stdcall FUN_10003010(int * param_1, undefined4 param_2)
 * body: 10003010-1000302d
 */

int FUN_10003010(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003030 @ 10003030 ==== 
 * signature: int __stdcall FUN_10003030(int param_1)
 * body: 10003030-100030a7
 */

int FUN_10003030(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  int *piVar4;
  undefined4 local_4;
  
  iVar3 = 0;
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = (int *)&DAT_1000b2a0;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b2a0,&local_4);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI), iVar2 != 0)) {
    piVar1 = (int *)*unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *unaff_ESI = 0;
    iVar3 = iVar2;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return iVar3;
}



/* ==== FUN_100030b0 @ 100030b0 ==== 
 * signature: undefined4 __stdcall FUN_100030b0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100030b0-100030c1
 */

undefined4 FUN_100030b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return 0x80040001;
}



/* ==== FUN_100030d0 @ 100030d0 ==== 
 * signature: undefined4 __stdcall FUN_100030d0(void)
 * body: 100030d0-100030d4
 */

undefined4 FUN_100030d0(void)

{
  return 0;
}



/* ==== FUN_100030e0 @ 100030e0 ==== 
 * signature: undefined4 __stdcall FUN_100030e0(int param_1, int * param_2)
 * body: 100030e0-10003108
 */

undefined4 FUN_100030e0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}



/* ==== FUN_10003110 @ 10003110 ==== 
 * signature: undefined4 __stdcall FUN_10003110(undefined4 param_1, undefined4 * param_2)
 * body: 10003110-10003121
 */

undefined4 FUN_10003110(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0x80040001;
}



/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: undefined4 __stdcall FUN_10003130(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10003130-10003148
 */

undefined4
FUN_10003130(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4)

{
  *param_3 = 0;
  *param_4 = 0;
  return 0x80040001;
}



/* ==== FUN_10003150 @ 10003150 ==== 
 * signature: undefined4 __stdcall FUN_10003150(void)
 * body: 10003150-10003157
 */

undefined4 FUN_10003150(void)

{
  return 0x80040001;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined4 __stdcall FUN_10003160(undefined4 param_1, undefined4 * param_2)
 * body: 10003160-1000316e
 */

undefined4 FUN_10003160(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10003170 @ 10003170 ==== 
 * signature: undefined4 __stdcall FUN_10003170(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10003170-100031a8
 */

undefined4 FUN_10003170(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_100031b0 @ 100031b0 ==== 
 * signature: uint __stdcall FUN_100031b0(void * param_1, int * param_2, int * param_3)
 * body: 100031b0-10003488
 */

uint FUN_100031b0(void *param_1,int *param_2,int *param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_8c4;
  undefined4 local_8c0;
  undefined4 local_8b4;
  undefined4 local_8b0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_58 [8];
  undefined4 local_38;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  short local_14;
  char local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003489;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 8;
  uVar4 = 0;
  local_1c = (int *)0x0;
  local_38 = 0;
  pcVar7 = (char *)0x0;
  local_2c = (int *)0x0;
  local_18 = (int *)0x0;
  local_24 = 0;
  local_11 = '\0';
  iVar3 = FUN_10002570(param_3,&DAT_1000b2f0);
  if (iVar3 == 0) {
    uVar5 = 0x80040001;
  }
  else {
    puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 4) + 8);
    uVar5 = (**(code **)*puVar2)(puVar2,&DAT_1000b070,&local_18);
    if ((uVar5 == 0) && (uVar5 = FUN_100034a0(param_1,&local_1c), uVar5 == 0)) {
      local_28 = operator_new(0x214);
      local_8 = 0;
      if (local_28 == (void *)0x0) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = FUN_10004210(local_28,local_1c,local_18);
      }
      local_8 = 0xffffffff;
      local_2c = local_20;
      if (local_20 == (int *)0x0) {
        uVar5 = 0x80040002;
      }
      else {
        uVar5 = FUN_100042b0(local_20);
        if (uVar5 == 0) {
          local_30 = *param_2;
          uVar5 = (**(code **)(local_30 + 0x14))
                            (param_2,(int)local_14,local_58,local_9c,&local_98,1,1,&local_38);
          if (uVar5 == 0) {
            local_8b0 = local_58[0];
            local_8c4 = local_98;
            local_8c0 = local_94;
            uVar5 = FUN_10004570((int)&local_8c4);
            if (uVar5 == 0) {
              local_24 = (**(code **)(*local_18 + 0x10))(local_18,local_8b4);
              if (local_24 == 0) {
                uVar5 = 0x80040002;
              }
              else {
                pcVar7 = (char *)(**(code **)(*local_18 + 0x20))(local_18,local_24);
                if (pcVar7 == (char *)0x0) {
                  uVar5 = 0x80040002;
                }
                else {
                  uVar5 = (**(code **)(local_30 + 0x18))(param_2,&local_8c4);
                  if (uVar5 == 0) {
                    local_11 = '\x01';
                    uVar5 = FUN_10004510(local_20,&local_8c4,&local_34);
                    if (uVar5 == 0) {
                      local_28 = (void *)((uint)local_28 & 0xffff);
                      if (0 < local_8c4) {
                        do {
                          uVar6 = (uint)local_28._2_2_;
                          uVar5 = FUN_100045f0(local_20,uVar6,local_34,(int)&local_8c4,pcVar7);
                          if ((uVar5 != 0) ||
                             (uVar5 = (**(code **)(local_30 + 0x1c))(param_2,uVar6,pcVar7,local_8b4)
                             , uVar5 != 0)) goto LAB_100033f6;
                          sVar1 = local_28._2_2_ + 1;
                          local_28 = (void *)CONCAT22(sVar1,(undefined2)local_28);
                        } while (sVar1 < local_8c4);
                      }
                      uVar5 = (**(code **)(local_30 + 0x20))(param_2);
                      if (uVar5 == 0) goto LAB_1000340f;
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
LAB_100033f6:
  if (local_11 != '\0') {
    (**(code **)(*param_2 + 0x20))(param_2);
  }
  uVar4 = uVar5;
  if (uVar5 == 0x80040054) {
    uVar4 = 0;
  }
LAB_1000340f:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 0x10))(local_1c);
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_2c != (int *)0x0) {
    FUN_10004260(local_2c);
    FUN_100050a0(local_2c);
  }
  if (local_18 != (int *)0x0) {
    if (local_24 != 0) {
      if (pcVar7 != (char *)0x0) {
        (**(code **)(*local_18 + 0x24))(local_18,local_24);
      }
      (**(code **)(*local_18 + 0x14))(local_18,local_24);
    }
    (**(code **)(*local_18 + 8))(local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}



/* ==== FUN_10003489 @ 10003489 ==== 
 * signature: undefined __cdecl FUN_10003489(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10003489-10003492
 */

void __cdecl
FUN_10003489(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003493 @ 10003493 ==== 
 * signature: undefined __stdcall FUN_10003493(void)
 * body: 10003493-1000349f
 */

void FUN_10003493(void)

{
  int unaff_EBP;
  
  FUN_100050a0(*(void **)(unaff_EBP + -0x24));
  return;
}



/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: int __thiscall FUN_100034a0(void * this, undefined4 * param_1)
 * body: 100034a0-100035db
 */

int __thiscall FUN_100034a0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = 0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    piVar1 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b280,&local_18);
    if ((iVar3 == 0) &&
       (piVar1 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b240,&local_1c),
       iVar3 == 0)) {
      uStack_10 = 0;
      uStack_c = 1;
      uStack_8 = 0xffffffff;
      uStack_4 = 0x7fffffff;
      auStack_14[0] = 0;
      iVar3 = (**(code **)(*local_1c + 0xc))(local_1c,s_kMoaCfFormat_LRG_1000c0d4,auStack_14);
      if ((iVar3 == 0) &&
         (iVar3 = (**(code **)(*local_18 + 0x24))
                            (local_18,*(undefined4 *)((int)this + 0xc),auStack_14,&local_20),
         iVar3 == 0)) {
        (**(code **)(*local_20 + 4))(local_20);
        iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,0,1);
        piVar1 = local_20;
        if (iVar3 == 0) {
          local_20 = (int *)0x0;
          *param_1 = piVar1;
          goto LAB_100035af;
        }
      }
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  *param_1 = 0;
  iVar2 = iVar3;
LAB_100035af:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar2;
}



/* ==== FUN_100035e0 @ 100035e0 ==== 
 * signature: undefined __stdcall FUN_100035e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100035e0-100035f8
 */

void FUN_100035e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined __stdcall FUN_10003600(int param_1)
 * body: 10003600-10003618
 */

void FUN_10003600(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: int __stdcall FUN_10003620(undefined4 * param_1)
 * body: 10003620-10003664
 */

int FUN_10003620(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_100037f0(param_1);
    }
    FUN_10002600(param_1,(int *)piVar1[3]);
    DAT_1000c048 = DAT_1000c048 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003670 @ 10003670 ==== 
 * signature: int __stdcall FUN_10003670(int * param_1, undefined4 * param_2)
 * body: 10003670-100036f4
 */

int FUN_10003670(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100025b0(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10003700(this,&local_4);
      goto LAB_100036c5;
    }
  }
  piVar2 = (int *)0x0;
LAB_100036c5:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: undefined4 * __thiscall FUN_10003700(void * this, int * param_1)
 * body: 10003700-10003746
 */

undefined4 * __thiscall FUN_10003700(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_1000b390;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  iVar1 = FUN_10003750(*(int **)(*(int *)((int)this + 4) + 8));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = 0;
    *(undefined4 *)(*(int *)((int)this + 4) + 0x1c) = 0;
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return this;
}



/* ==== FUN_10003750 @ 10003750 ==== 
 * signature: int __cdecl FUN_10003750(int * param_1)
 * body: 10003750-100037e1
 */

int __cdecl FUN_10003750(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_14;
  int *local_8;
  undefined4 local_4;
  
  puStack_14 = (undefined1 *)&local_8;
  iVar4 = 0;
  local_8 = (int *)0x0;
  local_4 = 0x18;
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1000b1e0);
  piVar2 = local_8;
  if (((iVar3 != 0) || (iVar3 = (*pcRam45f459d0)(&DAT_1000b2a0,local_8), iVar3 != 0)) ||
     (iVar3 = (**(code **)(*(int *)*piVar2 + 0x18))
                        ((int *)*piVar2,3,&puStack_14,4,s_PixelFormat_BitsPerPixel_1000c0fc),
     iVar3 != 0)) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar2 = 0;
    iVar4 = iVar3;
  }
  (*pcRam45f459cc)(&DAT_1000b2a0);
  return iVar4;
}



/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined __fastcall FUN_100037f0(undefined4 * param_1)
 * body: 100037f0-10003814
 */

void __fastcall FUN_100037f0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1000b390;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10003820 @ 10003820 ==== 
 * signature: undefined4 __stdcall FUN_10003820(undefined4 param_1, undefined4 * param_2)
 * body: 10003820-1000382e
 */

undefined4 FUN_10003820(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: undefined4 __stdcall FUN_10003830(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10003830-10003868
 */

undefined4 FUN_10003830(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    return 0x80040001;
  }
  *param_3 = 0xbcc00e6a;
  param_3[1] = 0x11cfb303;
  param_3[2] = 0x83294;
  param_3[3] = 0xc30d1607;
  return 0;
}



/* ==== FUN_10003870 @ 10003870 ==== 
 * signature: int __stdcall FUN_10003870(undefined4 param_1, int * param_2)
 * body: 10003870-1000391b
 */

int FUN_10003870(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_ESI;
  char cVar5;
  undefined4 uStack_18;
  undefined1 local_14 [16];
  int iStack_4;
  
  cVar5 = (char)((uint)unaff_ESI >> 0x18);
  uStack_18._3_1_ = 0;
  if (param_2 == (int *)0x0) {
    iVar3 = -0x7ffbed3d;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,local_14);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (0 < unaff_EBX) {
        pcVar1 = *(code **)(*param_2 + 0x10);
        do {
          iVar4 = (*pcVar1)(param_2,iVar3,&uStack_18);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_10002570(&uStack_18,&DAT_1000b2f0);
          if (iVar4 != 0) {
            cVar5 = '\x01';
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < unaff_EBX);
      }
      if (cVar5 == '\0') {
        iVar3 = -0x7ffbed3d;
      }
      else {
        piVar2 = *(int **)(iStack_4 + 0xc);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(iStack_4 + 0xc) = 0;
        }
        *(int **)(iStack_4 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10003920 @ 10003920 ==== 
 * signature: int __stdcall FUN_10003920(int param_1, int * param_2)
 * body: 10003920-10003998
 */

/* WARNING: Removing unreachable block (ram,0x10003968) */

int FUN_10003920(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  iVar2 = *param_2;
  (**(code **)(iVar2 + 4))(param_2);
  iVar2 = (**(code **)(iVar2 + 0x14))(param_2,3,&stack0xfffffff8,4);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_100039a0 @ 100039a0 ==== 
 * signature: undefined4 __stdcall FUN_100039a0(int param_1, undefined4 * param_2)
 * body: 100039a0-100039ba
 */

undefined4 FUN_100039a0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}



/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: int __stdcall FUN_100039c0(int param_1)
 * body: 100039c0-100039e6
 */

int FUN_100039c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10003750(*(int **)(*(int *)(param_1 + 4) + 8));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100039f0 @ 100039f0 ==== 
 * signature: int __stdcall FUN_100039f0(int param_1, undefined4 param_2, int * param_3)
 * body: 100039f0-10003b10
 */

int FUN_100039f0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  INT_PTR IVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int *local_c;
  undefined4 uStack_8;
  HWND pHStack_4;
  
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
    goto LAB_10003af4;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b2a0,&local_c);
  if ((iVar2 == 0) &&
     ((*param_3 != 0 || (iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_3), iVar2 == 0)))) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000c044,&pHStack_4);
    DAT_1000c04c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,pHStack_4,FUN_10001160,0);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000c044,unaff_EBX);
    if (IVar3 != 0) {
      iVar4 = -0x7ffbadf8;
      goto LAB_10003af4;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = DAT_1000c04c;
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar4 == 0) {
      uStack_8 = 0x18;
    }
    else if (iVar4 == 1) {
      uStack_8 = 0x20;
    }
    iVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&uStack_8,4,s_PixelFormat_BitsPerPixel_1000c0fc);
    iVar4 = 0;
    if (iVar2 == 0) goto LAB_10003af4;
  }
  iVar4 = iVar2;
LAB_10003af4:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar4;
}



/* ==== FUN_10003b20 @ 10003b20 ==== 
 * signature: undefined4 __stdcall FUN_10003b20(int param_1, undefined4 * param_2)
 * body: 10003b20-10003b3f
 */

undefined4 FUN_10003b20(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040001;
  }
  *param_2 = 0xffffffff;
  return 0;
}



/* ==== FUN_10003b40 @ 10003b40 ==== 
 * signature: int __stdcall FUN_10003b40(int * param_1)
 * body: 10003b40-10003c55
 */

int FUN_10003b40(int *param_1)

{
  int iVar1;
  FILE *_File;
  int iVar2;
  int *unaff_EDI;
  int *piStack_11c;
  int local_108 [64];
  int *piStack_8;
  
  piStack_11c = local_108;
  local_108[0] = 0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))(*(int **)(param_1[1] + 8));
  if (iVar1 == 0) {
    if (*piStack_8 == 2) {
      iVar1 = (**(code **)(*unaff_EDI + 0x38))(unaff_EDI,piStack_8[1],0x104,&stack0xfffffeec);
      if (iVar1 != 0) goto LAB_10003c10;
      FUN_100055b0(&stack0xfffffeec);
      _File = FID_conflict___wfopen(&stack0xfffffeec,&DAT_1000c118);
      if (_File != (FILE *)0x0) {
        _fclose(_File);
      }
    }
    iVar1 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,piStack_8,&piStack_11c);
    if (iVar1 == 0) {
      (**(code **)(*piStack_11c + 4))(piStack_11c);
      iVar1 = (*pcRam2253ddb2)(&DAT_1000b280,1,2);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x30))(param_1,piStack_11c);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_10003c12;
      }
    }
  }
LAB_10003c10:
  iVar2 = iVar1;
LAB_10003c12:
  if (piStack_11c != (int *)0x0) {
    (**(code **)(*piStack_11c + 0x2c))(piStack_11c);
    (*pcRam2253ddb6)(&DAT_1000b280);
    (*pcRamf3c0e04e)(&DAT_1000b1e0);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}



/* ==== FUN_10003c60 @ 10003c60 ==== 
 * signature: int __stdcall FUN_10003c60(undefined4 * param_1, int * param_2)
 * body: 10003c60-10003cf5
 */

int FUN_10003c60(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int *piVar3;
  int *local_10;
  undefined1 auStack_c [8];
  int *local_4;
  
  piVar3 = (int *)0x0;
  local_10 = (int *)0x0;
  local_4 = param_2;
  if (param_1[3] == 0) {
    iVar2 = -0x7ffbfffe;
    param_2 = piVar3;
  }
  else {
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1000b2f0,&local_10);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_10 + 0xc))(local_10,auStack_c);
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))(param_2);
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],unaff_EBX,&DAT_1000b2f0);
        iVar2 = 0;
        piVar3 = param_2;
        if (iVar1 == 0) goto LAB_10003ccf;
      }
    }
    param_2 = piVar3;
    iVar2 = iVar1;
  }
LAB_10003ccf:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar2;
}



/* ==== FUN_10003d00 @ 10003d00 ==== 
 * signature: undefined __stdcall FUN_10003d00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003d00-10003d18
 */

void FUN_10003d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003d20 @ 10003d20 ==== 
 * signature: undefined __stdcall FUN_10003d20(int param_1)
 * body: 10003d20-10003d38
 */

void FUN_10003d20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003d40 @ 10003d40 ==== 
 * signature: int __stdcall FUN_10003d40(undefined4 * param_1)
 * body: 10003d40-10003d84
 */

int FUN_10003d40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10003e40(param_1);
    }
    FUN_10002600(param_1,(int *)piVar1[3]);
    DAT_1000c048 = DAT_1000c048 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003d90 @ 10003d90 ==== 
 * signature: undefined4 __stdcall FUN_10003d90(int * param_1, undefined4 * param_2)
 * body: 10003d90-10003e17
 */

/* WARNING: Removing unreachable block (ram,0x10003df3) */

undefined4 FUN_10003d90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_100025b0(0x848,(int *)param_1[3]);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000c048 = DAT_1000c048 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2 = FUN_10003e20(puVar2);
      goto LAB_10003de8;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_10003de8:
  if (puVar2 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar2;
  return local_4;
}



/* ==== FUN_10003e20 @ 10003e20 ==== 
 * signature: undefined4 * __fastcall FUN_10003e20(undefined4 * param_1)
 * body: 10003e20-10003e35
 */

undefined4 * __fastcall FUN_10003e20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000b3c8;
  param_1[5] = 0;
  param_1[0x211] = 0;
  return param_1;
}



/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: undefined __fastcall FUN_10003e40(undefined4 * param_1)
 * body: 10003e40-10003e71
 */

void __fastcall FUN_10003e40(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_1000b3c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  pvVar2 = (void *)param_1[0x211];
  if (pvVar2 != (void *)0x0) {
    FUN_10002000((int)pvVar2);
    FUN_100050a0(pvVar2);
  }
  return;
}



/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: undefined4 __stdcall FUN_10003e80(int param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, undefined4 param_6, int param_7, int * param_8)
 * body: 10003e80-10003feb
 */

undefined4
FUN_10003e80(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,undefined4 param_6
            ,int param_7,int *param_8)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = 0;
  bVar1 = false;
  iVar6 = *(int *)(param_1 + 4);
  bVar2 = false;
  if (*(int *)(iVar6 + 0x1c) == 0) {
    *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
    iVar6 = 0;
    piVar4 = param_3;
    if (0 < param_2) {
      do {
        iVar5 = *piVar4;
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 0)) {
          bVar1 = true;
          *param_3 = param_3[iVar6];
          *(int *)(param_1 + 0x2c) = param_3[iVar6];
          break;
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar6 < param_2);
    }
    if (!bVar1) {
      return 0x80040001;
    }
  }
  else {
    iVar5 = 0;
    if (0 < param_2) {
      piVar4 = param_3;
      do {
        if (*(int *)(iVar6 + 0x18) == 0) {
          if (*piVar4 == 0) break;
        }
        else if ((*(int *)(iVar6 + 0x18) == 1) && (*piVar4 == 1)) break;
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2);
    }
    if (param_2 == iVar5) {
      iVar6 = 0;
      piVar4 = param_3;
      if (0 < param_2) {
        do {
          if (*piVar4 == 0) break;
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar6 < param_2);
      }
      if (param_2 == iVar6) {
        return 0x80040001;
      }
      iVar6 = param_3[iVar6];
    }
    else {
      iVar6 = param_3[iVar5];
    }
    *param_3 = iVar6;
  }
  *(int *)(param_1 + 0x2c) = *param_3;
  if ((param_5[1] < 1) || (*param_5 < 1)) {
    uVar3 = 0x80040001;
  }
  else {
    iVar6 = param_5[1];
    *(int *)(param_1 + 0x18) = *param_5;
    *(int *)(param_1 + 0x1c) = iVar6;
    iVar6 = 0;
    if (0 < param_7) {
      do {
        if (*param_8 == 0) {
          bVar2 = true;
          *(undefined4 *)(param_1 + 0x840) = 0;
          break;
        }
        param_8 = param_8 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_7);
    }
    if (!bVar2) {
      return 0x80040001;
    }
  }
  return uVar3;
}



/* ==== FUN_10003ff0 @ 10003ff0 ==== 
 * signature: int __stdcall FUN_10003ff0(int param_1, undefined4 * param_2)
 * body: 10003ff0-1000416f
 */

int FUN_10003ff0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004170;
  *unaff_FS_OFFSET = &local_10;
  iVar7 = 0;
  local_14 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1000b070,&local_14);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (param_2[5] == iVar2) {
      *(undefined4 *)(param_1 + 0x1c) = param_2[1];
      *(undefined4 *)(param_1 + 0x18) = *param_2;
      *(undefined4 *)(param_1 + 0x24) = param_2[3];
      *(undefined4 *)(param_1 + 0x20) = param_2[2];
      *(undefined4 *)(param_1 + 0x28) = param_2[4];
      *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 6);
      *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)((int)param_2 + 0x1a);
      *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 7);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        sVar6 = 0;
        iVar2 = param_2[8];
        *(int *)(param_1 + 0x38) = iVar2;
        *(undefined4 *)(param_1 + 0x3c) = param_2[9];
        if (0 < iVar2) {
          do {
            iVar2 = (int)sVar6;
            sVar6 = sVar6 + 1;
            iVar3 = iVar2 * 8;
            *(undefined2 *)(iVar3 + 0x42 + param_1) = *(undefined2 *)(iVar3 + 0x2a + (int)param_2);
            *(undefined2 *)(iVar3 + 0x44 + param_1) = *(undefined2 *)(param_2 + iVar2 * 2 + 0xb);
            *(undefined2 *)(iVar3 + 0x46 + param_1) = *(undefined2 *)(iVar3 + 0x2e + (int)param_2);
          } while ((int)sVar6 < *(int *)(param_1 + 0x38));
        }
      }
      pvVar4 = operator_new(0x218);
      local_8 = 0;
      piVar5 = (int *)0x0;
      if (pvVar4 != (void *)0x0) {
        piVar5 = FUN_10001db0(pvVar4,(undefined4 *)(param_1 + 0x18),local_14,
                              *(int **)(param_1 + 0x14),*(int *)(*(int *)(param_1 + 4) + 0x18));
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0x844) = piVar5;
      if (piVar5 == (int *)0x0) {
        iVar2 = -0x7ffbfffe;
      }
      else {
        iVar2 = FUN_10002080(piVar5);
        if (iVar2 == 0) goto LAB_1000414c;
      }
    }
    else {
      iVar2 = -0x7ffbffff;
    }
  }
  pvVar4 = *(void **)(param_1 + 0x844);
  iVar7 = iVar2;
  if (pvVar4 != (void *)0x0) {
    FUN_10002000((int)pvVar4);
    FUN_100050a0(pvVar4);
    *(undefined4 *)(param_1 + 0x844) = 0;
  }
LAB_1000414c:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  *unaff_FS_OFFSET = local_10;
  return iVar7;
}



/* ==== FUN_10004170 @ 10004170 ==== 
 * signature: undefined __cdecl FUN_10004170(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004170-10004179
 */

void __cdecl
FUN_10004170(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000417a @ 1000417a ==== 
 * signature: undefined __stdcall FUN_1000417a(void)
 * body: 1000417a-10004186
 */

void FUN_1000417a(void)

{
  int unaff_EBP;
  
  FUN_100050a0(*(void **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10004187 @ 10004187 ==== 
 * signature: undefined FUN_10004187(void)
 * body: 10004187-10004187
 */

void FUN_10004187(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004188 @ 10004188 ==== 
 * signature: undefined FUN_10004188(void)
 * body: 10004188-10004188
 */

void FUN_10004188(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004189 @ 10004189 ==== 
 * signature: undefined FUN_10004189(void)
 * body: 10004189-10004189
 */

void FUN_10004189(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418a @ 1000418a ==== 
 * signature: undefined FUN_1000418a(void)
 * body: 1000418a-1000418a
 */

void FUN_1000418a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418b @ 1000418b ==== 
 * signature: undefined FUN_1000418b(void)
 * body: 1000418b-1000418b
 */

void FUN_1000418b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418c @ 1000418c ==== 
 * signature: undefined FUN_1000418c(void)
 * body: 1000418c-1000418c
 */

void FUN_1000418c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418d @ 1000418d ==== 
 * signature: undefined FUN_1000418d(void)
 * body: 1000418d-1000418d
 */

void FUN_1000418d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418e @ 1000418e ==== 
 * signature: undefined FUN_1000418e(void)
 * body: 1000418e-1000418e
 */

void FUN_1000418e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000418f @ 1000418f ==== 
 * signature: undefined FUN_1000418f(void)
 * body: 1000418f-1000418f
 */

void FUN_1000418f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004190 @ 10004190 ==== 
 * signature: int __stdcall FUN_10004190(int param_1, undefined4 param_2, undefined1 * param_3, int param_4)
 * body: 10004190-100041bc
 */

int FUN_10004190(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100021e0(*(void **)(param_1 + 0x844),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100041c0 @ 100041c0 ==== 
 * signature: int __stdcall FUN_100041c0(int param_1)
 * body: 100041c0-100041dd
 */

int FUN_100041c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10002510(*(int *)(param_1 + 0x844));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100041e0 @ 100041e0 ==== 
 * signature: undefined4 __stdcall FUN_100041e0(int param_1, undefined4 * param_2)
 * body: 100041e0-100041ff
 */

undefined4 FUN_100041e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  return 0;
}



/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined4 __stdcall FUN_10004200(void)
 * body: 10004200-10004204
 */

undefined4 FUN_10004200(void)

{
  return 0;
}



/* ==== FUN_10004210 @ 10004210 ==== 
 * signature: undefined4 * __thiscall FUN_10004210(void * this, int * param_1, int * param_2)
 * body: 10004210-10004259
 */

undefined4 * __thiscall FUN_10004210(void *this,int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  *(int **)((int)this + 4) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  puVar2 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0;
  return this;
}



/* ==== FUN_10004260 @ 10004260 ==== 
 * signature: undefined __fastcall FUN_10004260(int * param_1)
 * body: 10004260-100042a2
 */

void __fastcall FUN_10004260(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1[4]);
    }
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1]);
  }
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: int __fastcall FUN_100042b0(undefined4 * param_1)
 * body: 100042b0-10004505
 */

int __fastcall FUN_100042b0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *unaff_EBX;
  undefined2 *unaff_ESI;
  short sVar4;
  ushort uVar5;
  undefined4 *unaff_EDI;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puStack_8;
  
  piVar8 = (int *)*param_1;
  iVar2 = (**(code **)(*piVar8 + 0x24))(piVar8,0);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*(int *)*param_1 + 0x14))
                        ((int *)*param_1,param_1 + 5,0x200,&stack0xfffffff0), iVar2 == 0)) {
    if (piVar8 == (int *)0x200) {
      if (*(int *)((int)param_1 + 0x26) == 100) {
        unaff_EDI[8] = 0;
        unaff_EDI[9] = 0x100;
        puVar6 = unaff_EDI + 10;
        for (iVar2 = 0x200; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar2 = *(int *)((int)param_1 + 0x3e);
        if (iVar2 == 0) {
          if (*(int *)((int)param_1 + 0x3a) < 4) {
            *unaff_ESI = 1;
            *unaff_EBX = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
          else {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *unaff_EBX = 1;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
        }
        else if (iVar2 == 1) {
          *unaff_EBX = 4;
          if (*(int *)((int)param_1 + 0x3a) < 5) {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
          else {
            *unaff_ESI = 3;
            unaff_EBX[1] = 1;
            unaff_EBX[2] = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
        }
        else {
          if (iVar2 != 2) {
            return -0x7ffbed3d;
          }
          if (*(int *)((int)param_1 + 0x3a) < 2) {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *unaff_EBX = 2;
          }
          else {
            *unaff_ESI = 4;
            unaff_EBX[1] = 2;
            unaff_EBX[2] = 0;
            unaff_EBX[3] = 1;
            *unaff_EBX = 3;
          }
          sVar4 = 0;
          unaff_EDI[8] = 0x100;
          *(undefined2 *)(unaff_EDI + 7) = 0;
          uVar5 = 0;
          do {
            uVar3 = uVar5 + 1;
            *(short *)((int)unaff_EDI + (uint)uVar5 * 8 + 0x2a) = sVar4;
            *(short *)(unaff_EDI + (uint)uVar5 * 2 + 0xb) = sVar4;
            *(short *)((int)unaff_EDI + (uint)uVar5 * 8 + 0x2e) = sVar4;
            sVar4 = sVar4 + 0x101;
            uVar5 = uVar3;
          } while (uVar3 < 0x100);
        }
        uVar1 = *(undefined4 *)((int)param_1 + 0x3a);
        *(undefined2 *)((int)unaff_EDI + 0x1a) = 8;
        *(short *)(unaff_EDI + 6) = (short)uVar1;
        unaff_EDI[5] = *unaff_EBX;
        unaff_EDI[1] = *(undefined4 *)((int)param_1 + 0x2a);
        *unaff_EDI = *(undefined4 *)((int)param_1 + 0x2e);
        if (*(int *)((int)param_1 + 0x32) == 0) {
          iVar2 = *(int *)((int)param_1 + 0x36) / 1000;
        }
        else {
          if (*(int *)((int)param_1 + 0x32) != 1) {
            return -0x7ffbed3d;
          }
          iVar2 = ((*(int *)((int)param_1 + 0x36) / 1000) * 0xfe) / 100;
        }
        unaff_EDI[3] = iVar2;
        unaff_EDI[2] = iVar2;
        unaff_EDI[4] = *(int *)((int)param_1 + 0x2a) * *(int *)((int)param_1 + 0x3a);
        puVar6 = puStack_8;
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        uVar7 = 0;
        *puStack_8 = 7;
        do {
          iVar2 = FUN_100010a0((int)(param_1 + 5),uVar7,puStack_8 + uVar7 * 2 + 1);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar5 = (short)uVar7 + 1;
          uVar7 = (uint)uVar5;
          iVar2 = 0;
        } while (uVar5 < 7);
      }
      else {
        iVar2 = -0x7ffbed3d;
      }
    }
    else {
      iVar2 = -0x7ffbfffe;
    }
  }
  return iVar2;
}



/* ==== FUN_10004510 @ 10004510 ==== 
 * signature: uint __thiscall FUN_10004510(void * this, int * param_1, int * param_2)
 * body: 10004510-1000456e
 */

uint __thiscall FUN_10004510(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  bVar1 = 0;
  iVar2 = 0;
  while ((FUN_100010a0((int)this + 0x14,iVar2,&local_8), param_1[1] != local_4 ||
         (*param_1 != local_8))) {
    iVar2 = iVar2 + 1;
    if (6 < iVar2) {
LAB_10004553:
      return bVar1 - 1 & 0x800412c3;
    }
  }
  bVar1 = 1;
  *param_2 = iVar2;
  goto LAB_10004553;
}



/* ==== FUN_10004570 @ 10004570 ==== 
 * signature: undefined4 __stdcall FUN_10004570(int param_1)
 * body: 10004570-100045d5
 */

undefined4 FUN_10004570(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined2 *)(param_1 + 0x18) = 3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) * 3;
    return uVar1;
  case 1:
  case 4:
    *(undefined2 *)(param_1 + 0x18) = 4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) << 2;
    return uVar1;
  case 2:
    *(undefined2 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    return uVar1;
  case 3:
    *(undefined2 *)(param_1 + 0x18) = 2;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4) * 2;
    return uVar1;
  default:
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 0x800412c3;
  }
}



/* ==== FUN_100045d6 @ 100045d6 ==== 
 * signature: undefined __fastcall FUN_100045d6(undefined4 param_1, byte * param_2)
 * body: 100045d6-100045d7
 */

void __fastcall FUN_100045d6(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  byte in_AL;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *param_2 = *param_2 + in_AL;
  *unaff_EDI = *unaff_ESI;
  *param_2 = *param_2 + in_AL;
  bVar2 = *param_2;
  *param_2 = *param_2 + in_AL;
  pcVar1 = (char *)(unaff_EBP + -0x3333effe + (int)*(undefined6 *)(unaff_EBP + 2) * 2);
  *pcVar1 = *pcVar1 + (char)((uint6)*(undefined6 *)(unaff_EBP + 2) >> 8) + CARRY1(bVar2,in_AL);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== FUN_100045f0 @ 100045f0 ==== 
 * signature: int __thiscall FUN_100045f0(void * this, uint param_1, int param_2, int param_3, char * param_4)
 * body: 100045f0-100047c8
 */

int __thiscall FUN_100045f0(void *this,uint param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_14;
  int local_10;
  int local_c [2];
  int local_4;
  
  iVar2 = 0;
  local_10 = (int)(param_1 + ((int)param_1 >> 0x1f & 0x7fU)) >> 7;
  iVar1 = FUN_100047d0((int)this + 0x14,param_3,&local_14);
  if (iVar1 == 0) {
    if (param_2 == *(int *)((int)this + 8)) {
      if ((*(int *)((int)this + 0xc) != local_10) || (*(int *)((int)this + 0x10) == 0)) {
        if (param_2 != *(int *)((int)this + 8)) goto LAB_1000464e;
        goto LAB_100046a4;
      }
    }
    else {
LAB_1000464e:
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(**(int **)((int)this + 4) + 0x14))
                  (*(int **)((int)this + 4),*(int *)((int)this + 0x10));
        *(undefined4 *)((int)this + 0x10) = 0;
      }
      FUN_100010e0((int)this + 0x14,param_2,local_c,&local_4);
      iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x10))
                        (*(int **)((int)this + 4),local_14 * local_c[0] * 0x4000);
      *(int *)((int)this + 0x10) = iVar1;
      if (iVar1 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_100047ac;
      }
LAB_100046a4:
      iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x20))
                        (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
      if (iVar2 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_100047ac;
      }
      iVar1 = FUN_10004890((int)this + 0x14,*(int **)this,iVar2,local_14,param_2,local_10,
                           *(int **)((int)this + 4));
      if (iVar1 != 0) goto LAB_100047aa;
      (**(code **)(**(int **)((int)this + 4) + 0x24))
                (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
      *(int *)((int)this + 8) = param_2;
      *(int *)((int)this + 0xc) = local_10;
    }
    iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x20))
                      (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
    if (iVar2 == 0) {
      iVar3 = -0x7ffbfffe;
      goto LAB_100047ac;
    }
    iVar1 = *(int *)((int)this + 0x3e);
    if (iVar1 == 0) {
      iVar1 = FUN_10004fa0(param_1,param_2,param_3,iVar2,(undefined4 *)param_4,(int)this + 0x14,
                           local_14);
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_10004d60(param_1,param_2,param_3,iVar2,param_4,(int)this + 0x14,local_14);
    }
    else {
      if (iVar1 != 2) {
        iVar3 = -0x7ffbed3d;
        goto LAB_100047ac;
      }
      iVar1 = FUN_10004ea0(param_1,param_2,param_3,iVar2,(undefined4 *)param_4,(int)this + 0x14,
                           local_14);
    }
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_100047ac;
  }
LAB_100047aa:
  iVar3 = iVar1;
LAB_100047ac:
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 4) + 0x24))
              (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
  }
  return iVar3;
}



/* ==== FUN_100047d0 @ 100047d0 ==== 
 * signature: undefined4 __cdecl FUN_100047d0(int param_1, int param_2, undefined4 * param_3)
 * body: 100047d0-10004878
 */

undefined4 __cdecl FUN_100047d0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2a);
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        switch(*(undefined4 *)(param_2 + 0x14)) {
        case 0:
        case 2:
          *param_3 = 1;
          return uVar2;
        case 1:
        case 3:
          *param_3 = 2;
          return uVar2;
        default:
          return 0x800412c3;
        }
      }
      return 0x800412c3;
    }
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        *param_3 = 5;
        return uVar2;
      }
      if (iVar1 != 4) {
        return 0x800412c3;
      }
    }
    *param_3 = 4;
    return uVar2;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    *param_3 = 3;
    return uVar2;
  }
  if (*(int *)(param_2 + 0x14) == 1) {
    *param_3 = 4;
    return uVar2;
  }
  return 0x800412c3;
}



/* ==== FUN_10004879 @ 10004879 ==== 
 * signature: undefined __fastcall FUN_10004879(undefined4 param_1, char param_2)
 * body: 10004879-1000487b
 */

void __fastcall FUN_10004879(undefined4 param_1,char param_2)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)(in_EAX + -1) = *(char *)(in_EAX + -1) + param_2;
  *(char *)(in_EAX + -2) = *(char *)(in_EAX + -2) + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004890 @ 10004890 ==== 
 * signature: undefined4 __cdecl FUN_10004890(int param_1, int * param_2, int param_3, uint param_4, int param_5, int param_6, int * param_7)
 * body: 10004890-10004ae8
 */

undefined4 __cdecl
FUN_10004890(int param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_45;
  undefined1 uStack_41;
  int local_40;
  undefined4 *local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  code *pcStack_1c;
  int iStack_18;
  uint uStack_10;
  int local_c;
  int iStack_8;
  int local_4;
  
  uStack_45 = (uint)(byte)uStack_45;
  uStack_41 = 0;
  local_40 = 0;
  local_3c = (undefined4 *)0x0;
  iVar1 = FUN_100010e0(param_1,param_5,&local_30,&local_4);
  if ((iVar1 == 0) && (iVar1 = FUN_100010a0(param_1,param_5,&local_c), iVar1 == 0)) {
    iVar1 = *param_7;
    local_40 = (**(code **)(iVar1 + 0x10))(param_7,0x4000);
    if (local_40 == 0) {
      uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
      uStack_41 = 0x80;
    }
    else {
      local_3c = (undefined4 *)(**(code **)(iVar1 + 0x20))(param_7,local_40);
      if (local_3c == (undefined4 *)0x0) {
        uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
        uStack_41 = 0x80;
      }
      else {
        iStack_34 = 0;
        if (0 < local_30) {
          iVar5 = 0x80;
          do {
            uVar6 = 0;
            iStack_38 = FUN_10001000(param_1,param_2,param_5,iStack_34,param_6);
            if (param_4 != 0) {
              iStack_2c = *param_2;
              pcStack_1c = *(code **)(iStack_2c + 0x24);
              do {
                iVar3 = 0;
                iVar1 = (*pcStack_1c)(param_2,iStack_38);
                if (iVar1 != 0) goto LAB_10004aad;
                iStack_28 = 1;
                iVar1 = (**(code **)(iStack_2c + 0x14))(param_2,&uStack_45,1,&iStack_28);
                if (iVar1 != 0) goto LAB_10004aad;
                if (iStack_28 != 1) {
                  uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
                  uStack_41 = 0x80;
                  goto LAB_10004ab1;
                }
                iStack_38 = iStack_38 + 1;
                iVar1 = FUN_10004af0(param_2,(byte)uStack_45,local_3c,&uStack_10,param_7);
                if (iVar1 != 0) goto LAB_10004aad;
                iStack_20 = 0;
                do {
                  iStack_18 = param_4 * local_30 * iStack_20 * 0x80 + param_3;
                  iVar1 = iVar5 + -0x80;
                  iVar2 = iStack_8;
                  if (iVar5 <= iStack_8) {
                    iVar2 = iVar5;
                  }
                  iStack_24 = iVar3;
                  if (iVar5 + -0x80 < iVar2) {
                    do {
                      iVar2 = iStack_24 + 1;
                      iVar4 = param_4 * iVar1;
                      iVar1 = iVar1 + 1;
                      *(undefined1 *)(iVar4 + uVar6 + iStack_18) =
                           *(undefined1 *)(iStack_24 + (int)local_3c);
                      iVar4 = iStack_8;
                      if (iVar5 <= iStack_8) {
                        iVar4 = iVar5;
                      }
                      iStack_24 = iVar2;
                    } while (iVar1 < iVar4);
                  }
                  iVar3 = iVar3 + 0x80;
                  iStack_20 = iStack_20 + 1;
                } while (iVar3 < 0x4000);
                uVar6 = uVar6 + 1;
                iStack_38 = iStack_38 + uStack_10;
              } while (uVar6 < param_4);
            }
            iVar5 = iVar5 + 0x80;
            iStack_34 = iStack_34 + 1;
          } while (iStack_34 < local_30);
        }
      }
    }
  }
  else {
LAB_10004aad:
    uStack_45._1_3_ = (undefined3)iVar1;
    uStack_41 = (undefined1)((uint)iVar1 >> 0x18);
  }
LAB_10004ab1:
  if (local_40 != 0) {
    if (local_3c != (undefined4 *)0x0) {
      (**(code **)(*param_7 + 0x24))(param_7,local_40);
    }
    (**(code **)(*param_7 + 0x14))(param_7,local_40);
  }
  return CONCAT13(uStack_41,uStack_45._1_3_);
}



/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: int __cdecl FUN_10004af0(int * param_1, char param_2, undefined4 * param_3, uint * param_4, int * param_5)
 * body: 10004af0-10004d5a
 */

int __cdecl FUN_10004af0(int *param_1,char param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint uStack_4;
  
  iVar11 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_2 == '\0') {
    local_c = 0x4000;
    local_14 = 0x4000;
    iVar8 = (**(code **)(*param_1 + 0x14))(param_1,param_3,0x4000,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
  }
  else if (param_2 == '\x01') {
    local_14 = 4;
    pcVar5 = *(code **)(*param_1 + 0x14);
    iVar8 = (*pcVar5)(param_1,&local_c,4,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != 4) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar8 = *param_5;
    local_8 = (**(code **)(iVar8 + 0x10))(param_5,4);
    if (local_8 == 0) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar11 = (**(code **)(iVar8 + 0x20))(param_5,local_8);
    if (iVar11 == 0) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    local_14 = local_c;
    iVar8 = (*pcVar5)(param_1,iVar11,local_c,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    iVar8 = 0;
    uVar9 = 0;
    do {
      pbVar1 = (byte *)(iVar8 + iVar11);
      if ((*pbVar1 & 0x80) == 0) {
        cVar3 = *(char *)(uVar9 + iVar11);
        puVar12 = (undefined4 *)(uVar9 + 1 + iVar11);
        puVar13 = param_3;
        for (uVar10 = (uint)(int)cVar3 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar10 = (int)cVar3 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        uVar7 = (uint)*(char *)(uVar9 + iVar11);
        uVar10 = uVar7 + 1 + uVar9;
      }
      else {
        uVar10 = uVar9 + 2;
        uVar4 = *(undefined1 *)(uVar9 + 1 + iVar11);
        *(undefined1 *)(iVar8 + (int)param_3) = uVar4;
        bVar2 = *pbVar1;
        uStack_4 = bVar2 & 0x7f;
        puVar12 = (undefined4 *)((undefined1 *)(iVar8 + (int)param_3) + 1);
        for (uVar9 = uStack_4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar12 = CONCAT22(CONCAT11(uVar4,uVar4),CONCAT11(uVar4,uVar4));
          puVar12 = puVar12 + 1;
        }
        for (uVar9 = bVar2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar12 = uVar4;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        uVar7 = *pbVar1 & 0x7f;
      }
      iVar8 = iVar8 + uVar7;
      uVar9 = uVar10;
    } while (uVar10 < local_c);
    local_c = local_c + 4;
  }
  else {
    if (param_2 != '\x02') {
      local_10 = -0x7ffbed3d;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    local_c = 1;
    local_14 = 1;
    iVar8 = (**(code **)(*param_1 + 0x14))(param_1,param_3,1,&local_14);
    if (iVar8 != 0) goto LAB_10004d26;
    if (local_14 != local_c) {
      local_10 = -0x7ffbfffe;
      iVar8 = local_10;
      goto LAB_10004d26;
    }
    uVar4 = *(undefined1 *)param_3;
    uVar6 = CONCAT11(uVar4,uVar4);
    puVar12 = (undefined4 *)((int)param_3 + 1);
    for (iVar8 = 0xfff; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = CONCAT22(uVar6,uVar6);
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = uVar6;
    *(undefined1 *)((int)puVar12 + 2) = uVar4;
  }
  *param_4 = local_c;
  iVar8 = local_10;
LAB_10004d26:
  local_10 = iVar8;
  if (local_8 != 0) {
    if (iVar11 != 0) {
      (**(code **)(*param_5 + 0x24))(param_5,local_8);
    }
    (**(code **)(*param_5 + 0x14))(param_5,local_8);
  }
  return local_10;
}



/* ==== FUN_10004d60 @ 10004d60 ==== 
 * signature: undefined4 __cdecl FUN_10004d60(uint param_1, int param_2, int param_3, int param_4, char * param_5, int param_6, int param_7)
 * body: 10004d60-10004e9b
 */

undefined4 __cdecl
FUN_10004d60(uint param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,int param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar5 = (int)param_1 >> 0x1f;
  pcVar7 = (char *)(param_4 +
                   (((param_1 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5) * local_8 * param_7 * 0x80);
  iVar3 = *(int *)(param_3 + 0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      pcVar7 = pcVar7 + 1;
      do {
        cVar1 = *pcVar7;
        cVar2 = pcVar7[1];
        uVar5 = (uint)(byte)pcVar7[2];
        iVar6 = (byte)(-pcVar7[-1] - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        *param_5 = (char)iVar6;
        iVar6 = (byte)(-cVar1 - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        param_5[1] = (char)iVar6;
        iVar6 = (byte)(-cVar2 - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        param_5[2] = (char)iVar6;
        param_5 = param_5 + 3;
        pcVar7 = pcVar7 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_3 + 4));
    }
  }
  else if (iVar3 == 1) {
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        iVar3 = iVar3 + 1;
        *param_5 = -1 - *pcVar7;
        param_5[1] = -1 - pcVar7[1];
        param_5[2] = -1 - pcVar7[2];
        param_5[3] = pcVar7[4];
        param_5 = param_5 + 4;
        pcVar7 = pcVar7 + 5;
      } while (iVar3 < *(int *)(param_3 + 4));
    }
  }
  else if (iVar3 == 4) {
    uVar5 = *(uint *)(param_3 + 0x10);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_5 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      param_5 = param_5 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_5 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      param_5 = param_5 + 1;
    }
  }
  else {
    local_c = 0x800412c3;
  }
  return local_c;
}



/* ==== FUN_10004ea0 @ 10004ea0 ==== 
 * signature: undefined4 __cdecl FUN_10004ea0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
 * body: 10004ea0-10004f8f
 */

undefined4 __cdecl
FUN_10004ea0(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar4 = (int)param_1 >> 0x1f;
  puVar5 = (undefined4 *)
           (param_4 +
           (((param_1 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4) * local_8 * param_7 * 0x80);
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 0:
    iVar2 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        puVar1 = (undefined1 *)((int)puVar5 + iVar2);
        iVar2 = iVar2 + 1;
        *(undefined1 *)param_5 = *puVar1;
        *(undefined1 *)((int)param_5 + 1) = *puVar1;
        *(undefined1 *)((int)param_5 + 2) = *puVar1;
        param_5 = (undefined4 *)((int)param_5 + 3);
      } while (iVar2 < *(int *)(param_3 + 4));
      return 0;
    }
    break;
  case 1:
    iVar2 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        *(undefined1 *)param_5 = *(undefined1 *)puVar5;
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)param_5 + 1) = *(undefined1 *)puVar5;
        *(undefined1 *)((int)param_5 + 2) = *(undefined1 *)puVar5;
        *(undefined1 *)((int)param_5 + 3) = *(undefined1 *)((int)puVar5 + 1);
        param_5 = param_5 + 1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      } while (iVar2 < *(int *)(param_3 + 4));
      return 0;
    }
    break;
  case 2:
  case 3:
    uVar4 = *(uint *)(param_6 + 0x16);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_5 = *puVar5;
      puVar5 = puVar5 + 1;
      param_5 = param_5 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)param_5 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      param_5 = (undefined4 *)((int)param_5 + 1);
    }
    break;
  default:
    return 0x800412c3;
  }
  return 0;
}



/* ==== FUN_10004fa0 @ 10004fa0 ==== 
 * signature: undefined4 __cdecl FUN_10004fa0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
 * body: 10004fa0-10005022
 */

undefined4 __cdecl
FUN_10004fa0(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar3 = (int)param_1 >> 0x1f;
  if ((-1 < *(int *)(param_3 + 0x14)) && (*(int *)(param_3 + 0x14) < 2)) {
    uVar2 = *(uint *)(param_3 + 0x10);
    puVar4 = (undefined4 *)
             (param_4 +
             (((param_1 ^ uVar3) - uVar3 & 0x7f ^ uVar3) - uVar3) * local_8 * param_7 * 0x80);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_5 = *puVar4;
      puVar4 = puVar4 + 1;
      param_5 = param_5 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_5 = (undefined4 *)((int)param_5 + 1);
    }
    return 0;
  }
  return 0x800412c3;
}



/* ==== FUN_10005030 @ 10005030 ==== 
 * signature: undefined4 __cdecl FUN_10005030(undefined4 param_1)
 * body: 10005030-10005057
 */

undefined4 __cdecl FUN_10005030(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1000d240;
  DAT_1000d240 = param_1;
  FUN_10005950(9);
  return uVar1;
}



/* ==== __callnewh @ 10005060 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10005060-1000509d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000d240 != (code *)0x0) {
    iVar1 = (*DAT_1000d240)(_Size);
    if (iVar1 != 0) {
      FUN_10005950(9);
      return 1;
    }
  }
  FUN_10005950(9);
  return 0;
}



/* ==== FUN_100050a0 @ 100050a0 ==== 
 * signature: undefined __cdecl FUN_100050a0(void * param_1)
 * body: 100050a0-100050ad
 */

void __cdecl FUN_100050a0(void *param_1)

{
  _free(param_1);
  return;
}



/* ==== _JumpToContinuation @ 100050b0 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 100050b0-100050dd
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x100050dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_100050de @ 100050de ==== 
 * signature: undefined __stdcall FUN_100050de(void)
 * body: 100050de-100050e4
 */

void FUN_100050de(void)

{
  return;
}



/* ==== FUN_100050e5 @ 100050e5 ==== 
 * signature: undefined FUN_100050e5(void)
 * body: 100050e5-100050e5
 */

void FUN_100050e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050e6 @ 100050e6 ==== 
 * signature: undefined FUN_100050e6(void)
 * body: 100050e6-100050e6
 */

void FUN_100050e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050e7 @ 100050e7 ==== 
 * signature: undefined FUN_100050e7(void)
 * body: 100050e7-100050e7
 */

void FUN_100050e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050e8 @ 100050e8 ==== 
 * signature: undefined FUN_100050e8(void)
 * body: 100050e8-100050e8
 */

void FUN_100050e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050e9 @ 100050e9 ==== 
 * signature: undefined FUN_100050e9(void)
 * body: 100050e9-100050e9
 */

void FUN_100050e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ea @ 100050ea ==== 
 * signature: undefined FUN_100050ea(void)
 * body: 100050ea-100050ea
 */

void FUN_100050ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050eb @ 100050eb ==== 
 * signature: undefined FUN_100050eb(void)
 * body: 100050eb-100050eb
 */

void FUN_100050eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ec @ 100050ec ==== 
 * signature: undefined FUN_100050ec(void)
 * body: 100050ec-100050ec
 */

void FUN_100050ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ed @ 100050ed ==== 
 * signature: undefined FUN_100050ed(void)
 * body: 100050ed-100050ed
 */

void FUN_100050ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ee @ 100050ee ==== 
 * signature: undefined FUN_100050ee(void)
 * body: 100050ee-100050ee
 */

void FUN_100050ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100050ef @ 100050ef ==== 
 * signature: undefined FUN_100050ef(void)
 * body: 100050ef-100050ef
 */

void FUN_100050ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 100050f0 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 100050f0-100050f6
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100050f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10005100 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10005100-10005106
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10005105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 10005110 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10005110-10005116
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10005115. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 10005120 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 10005120-10005170
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000514c,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 10005180 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005180-100051bb
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 100051c0 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 100051c0-10005221
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_10005230;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: undefined __cdecl FUN_10005230(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 10005230-10005258
 */

void __cdecl FUN_10005230(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 10005260 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 10005260-10005332
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x100052f9;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 10005340 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 10005340-100053a1
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000539f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_100053a2 @ 100053a2 ==== 
 * signature: undefined4 __stdcall FUN_100053a2(void)
 * body: 100053a2-100053aa
 */

undefined4 FUN_100053a2(void)

{
  return 1;
}



/* ==== FUN_100053ab @ 100053ab ==== 
 * signature: undefined FUN_100053ab(void)
 * body: 100053ab-100053ab
 */

void FUN_100053ab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 100053ac ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 100053ac-100053cb
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x100053c4,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_100053cc @ 100053cc ==== 
 * signature: undefined4 __cdecl FUN_100053cc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100053cc-100053ed
 */

undefined4 __cdecl
FUN_100053cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 100053ee ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 100053ee-10005455
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_100053cc;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10005482();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10005456 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10005456-10005478
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_100053cc) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_10005479 @ 10005479 ==== 
 * signature: undefined __fastcall FUN_10005479(undefined4 param_1)
 * body: 10005479-10005481
 */

void __fastcall FUN_10005479(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1000c124 = param_1;
  DAT_1000c120 = in_EAX;
  DAT_1000c128 = unaff_EBP;
  return;
}



/* ==== FUN_10005482 @ 10005482 ==== 
 * signature: undefined __stdcall FUN_10005482(void)
 * body: 10005482-10005499
 */

void FUN_10005482(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1000c124 = *(undefined4 *)(unaff_EBP + 8);
  DAT_1000c120 = in_EAX;
  DAT_1000c128 = unaff_EBP;
  return;
}



/* ==== operator_new @ 100054a0 ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 100054a0-100054af
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}



/* ==== _fclose @ 100054b0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 100054b0-100054ee
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  __lock_file(_File);
  iVar1 = __fclose_lk(_File);
  __unlock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 100054f0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 100054f0-1000554e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __fsopen @ 10005550 ==== 
 * signature: FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 * body: 10005550-10005589
 * note: Library Function - Single Match  __fsopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *_File;
  FILE *pFVar1;
  
  _File = __getstream();
  if (_File == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,_File);
  __unlock_file(_File);
  return pFVar1;
}



/* ==== FID_conflict:__wfopen @ 10005590 ==== 
 * signature: FILE * __cdecl FID_conflict:__wfopen(char * _Filename, char * _Mode)
 * body: 10005590-100055a4
 * note: Library Function - Multiple Matches With Different Base Names  __wfopen  _fopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __wfopen
    _fopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl FID_conflict___wfopen(char *_Filename,char *_Mode)

{
  FILE *pFVar1;
  
  pFVar1 = __fsopen(_Filename,_Mode,0x40);
  return pFVar1;
}



/* ==== FUN_100055b0 @ 100055b0 ==== 
 * signature: undefined4 __cdecl FUN_100055b0(LPCSTR param_1)
 * body: 100055b0-100055df
 */

undefined4 __cdecl FUN_100055b0(LPCSTR param_1)

{
  BOOL BVar1;
  ulong uVar2;
  
  BVar1 = DeleteFileA(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  if (uVar2 != 0) {
    __dosmaperr(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ==== __CRT_INIT@12 @ 100055e0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 100055e0-1000573a
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_1000c12c) {
      DAT_1000c12c = DAT_1000c12c + -1;
      if (DAT_1000c3bc == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1000c384 = GetVersion();
  if (DAT_1000c140 == 0) {
    if (((char)DAT_1000c384 == '\x03') && ((DAT_1000c384 & 0x80000000) != 0)) {
      FUN_10007ac0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10007ac0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1000c390 = DAT_1000c384 >> 8 & 0xff;
  _DAT_1000c38c = DAT_1000c384 & 0xff;
  _DAT_1000c388 = _DAT_1000c38c * 0x100 + _DAT_1000c390;
  DAT_1000c384 = DAT_1000c384 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1000e4e4 = GetCommandLineA();
  DAT_1000c130 = ___crtGetEnvironmentStringsA();
  if ((DAT_1000e4e4 != (LPSTR)0x0) && (DAT_1000c130 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_1000c12c = DAT_1000c12c + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 10005740 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10005740-100057fe
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_1000c12c == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000e4e8 != (code *)0x0) {
      iVar1 = (*DAT_1000e4e8)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10002550(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000e4e8 != (code *)0x0)) {
      iVar1 = (*DAT_1000e4e8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10005800 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10005800-10005833
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10005834-10005837
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000c13c == 1) || ((DAT_1000c13c == 0 && (DAT_1000c140 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1000c138)(0xff);
  return;
}



/* ==== __mtinitlocks @ 10005840 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005840-10005869
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c18c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c17c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c14c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10005870 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10005870-100058d3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000c148)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000c148)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c16c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c17c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c18c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c14c);
  return;
}



/* ==== __lock @ 100058e0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 100058e0-10005947
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1000c148 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_10005950(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10005950 @ 10005950 ==== 
 * signature: undefined __cdecl FUN_10005950(int param_1)
 * body: 10005950-10005966
 */

void __cdecl FUN_10005950(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1000c148)[param_1]);
  return;
}



/* ==== __lock_file @ 10005970 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 10005970-100059a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x1000c6a7 < _File) && (_File < (FILE *)0x1000c909)) {
    __lock(((int)&_File[-0x800636]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100059b0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100059b0-100059d7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __unlock_file @ 100059e0 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 100059e0-10005a15
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x1000c6a7 < _File) && (_File < (FILE *)0x1000c909)) {
    FUN_10005950(((int)&_File[-0x800636]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005a20 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005a20-10005a47
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10005950(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== _free @ 10005a50 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10005a50-10005abc
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_10005950(9);
      return;
    }
    FUN_10005950(9);
    HeapFree(DAT_1000e4d4,0,_Memory);
  }
  return;
}



/* ==== ___InternalCxxFrameHandler @ 10005ac0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 10005ac0-10005b7b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 10005b80 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10005b80-10005e1d
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      _inconsistency();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var6 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar5 = *(int *)(local_18 + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_10005d3f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_10005d19:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_10005d3f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_10005d10:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_10005d15;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_10005d10;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_10005d15:
                  if (iVar10 == 0) goto LAB_10005d19;
                }
                bVar12 = false;
              }
              if (bVar12) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var6,(_s_CatchableType *)*piVar8,
                        local_18,param_7,param_8);
                goto LAB_10005d9d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_10005d9d:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 10005e20 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 10005e20-10005ef6
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 10005f00 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10005f00-10005f9e
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== ___FrameUnwindToState @ 10005fa0 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10005fa0-1000601d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b408;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000601e @ 1000601e ==== 
 * signature: undefined __stdcall FUN_1000601e(void)
 * body: 1000601e-1000602a
 */

void FUN_1000601e(void)

{
  int unaff_EBP;
  
  FUN_10006070(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000602b @ 1000602b ==== 
 * signature: undefined __stdcall FUN_1000602b(void)
 * body: 1000602b-1000606d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000602b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x10005fef;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x1000601c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x10006056;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined4 __cdecl FUN_10006070(undefined4 * param_1)
 * body: 10006070-10006085
 */

undefined4 __cdecl FUN_10006070(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 10006090 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 10006090-10006123
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 10006130 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 10006130-100061d5
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000b418;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_100061fd();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_100061d6 @ 100061d6 ==== 
 * signature: undefined __stdcall FUN_100061d6(void)
 * body: 100061d6-100061e2
 */

void FUN_100061d6(void)

{
  int unaff_EBP;
  
  FUN_10006250(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_100061e3 @ 100061e3 ==== 
 * signature: undefined4 __stdcall FUN_100061e3(void)
 * body: 100061e3-100061fc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100061e3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x100061f6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_100061fd @ 100061fd ==== 
 * signature: undefined __stdcall FUN_100061fd(void)
 * body: 100061fd-1000624d
 */

void FUN_100061fd(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_10006250 @ 10006250 ==== 
 * signature: undefined4 __cdecl FUN_10006250(int * param_1)
 * body: 10006250-1000627b
 */

undefined4 __cdecl FUN_10006250(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 10006280 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 10006280-10006458
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b430;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_1000646e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000646e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_1000646e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_1000646e;
      }
    }
    _inconsistency();
  }
LAB_1000646e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10006459 @ 10006459 ==== 
 * signature: undefined4 __stdcall FUN_10006459(void)
 * body: 10006459-1000645e
 */

undefined4 FUN_10006459(void)

{
  return 1;
}



/* ==== FUN_1000645f @ 1000645f ==== 
 * signature: undefined __stdcall FUN_1000645f(void)
 * body: 1000645f-1000647d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000645f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10006467;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 10006480 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 10006480-100064c9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b440;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_100064ca @ 100064ca ==== 
 * signature: bool __stdcall FUN_100064ca(void)
 * body: 100064ca-100064d1
 */

bool FUN_100064ca(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_100064d2 @ 100064d2 ==== 
 * signature: undefined __stdcall FUN_100064d2(void)
 * body: 100064d2-100064f0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100064d2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100064da;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 10006500 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 10006500-10006520
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 10006530 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006530-10006577
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_10005479(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_10005479(param_3);
  return;
}



/* ==== __mtinit @ 10006580 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10006580-100065df
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_1000c210 = TlsAlloc();
  if (DAT_1000c210 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000c210,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 100065e0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100065e0-10006600
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000c210 != 0xffffffff) {
    TlsFree(DAT_1000c210);
    DAT_1000c210 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10006610 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10006610-10006622
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1000d160;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10006630 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10006630-1000669e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_1000c210);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000c210,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10006693;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10006693:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 100066a0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 100066a0-10006740
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000c210 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000c210), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_1000c210,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== _malloc @ 10006750 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10006750-10006763
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1000d1e8);
  return pvVar1;
}



/* ==== __nh_malloc @ 10006770 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10006770-100067b9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 100067c0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 100067c0-10006812
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_1000d14c) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_10005950(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1000e4d4,0,dwBytes);
  return pvVar2;
}



/* ==== __close @ 10006820 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10006820-1000688d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000e4d0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000e3d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006e70();
  *piVar2 = 9;
  puVar3 = FUN_10006e80();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10006890 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10006890-10006918
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_100068ba;
  }
  else {
LAB_100068ba:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100068da;
    }
  }
  DVar4 = 0;
LAB_100068da:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10006920 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10006920-10006958
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __fflush_lk @ 10006960 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10006960-1000699b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 100069a0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 100069a0-10006a03
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_10006a10 @ 10006a10 ==== 
 * signature: undefined __stdcall FUN_10006a10(void)
 * body: 10006a10-10006a1a
 */

void FUN_10006a10(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10006a1b @ 10006a1b ==== 
 * signature: undefined FUN_10006a1b(void)
 * body: 10006a1b-10006a1b
 */

void FUN_10006a1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006a1c @ 10006a1c ==== 
 * signature: undefined FUN_10006a1c(void)
 * body: 10006a1c-10006a1c
 */

void FUN_10006a1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006a1d @ 10006a1d ==== 
 * signature: undefined FUN_10006a1d(void)
 * body: 10006a1d-10006a1d
 */

void FUN_10006a1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006a1e @ 10006a1e ==== 
 * signature: undefined FUN_10006a1e(void)
 * body: 10006a1e-10006a1e
 */

void FUN_10006a1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006a1f @ 10006a1f ==== 
 * signature: undefined FUN_10006a1f(void)
 * body: 10006a1f-10006a1f
 */

void FUN_10006a1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10006a20 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10006a20-10006aea
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_1000e3c0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1000d3b0 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1000d3b0 + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000d3b0 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1000e3c0);
  }
  FUN_10005950(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== __openfile @ 10006af0 ==== 
 * signature: FILE * __cdecl __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)
 * body: 10006af0-10006c8a
 * note: Library Function - Single Match  __openfile  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __openfile
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __openfile(char *_Filename,char *_Mode,int _ShFlag,FILE *_File)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  uint _OpenFlag;
  uint uVar7;
  
  bVar3 = false;
  cVar1 = *_Mode;
  bVar4 = false;
  if (cVar1 == 'a') {
    _OpenFlag = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      _OpenFlag = 0;
      uVar7 = DAT_1000d1ec | 1;
      goto LAB_10006b3d;
    }
    if (cVar1 != 'w') {
      return (FILE *)0x0;
    }
    _OpenFlag = 0x301;
  }
  uVar7 = DAT_1000d1ec | 2;
LAB_10006b3d:
  bVar2 = true;
  pcVar6 = _Mode + 1;
  cVar1 = *pcVar6;
  while ((cVar1 != '\0' && (bVar2))) {
    switch(*pcVar6) {
    case '+':
      if ((_OpenFlag & 2) == 0) {
        _OpenFlag = _OpenFlag & 0xfffffffe | 2;
        uVar7 = uVar7 & 0xfffffffc | 0x80;
      }
      else {
        bVar2 = false;
      }
      break;
    default:
      bVar2 = false;
      break;
    case 'D':
      if ((_OpenFlag & 0x40) == 0) {
        _OpenFlag = _OpenFlag | 0x40;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'R':
      if (bVar3) {
        bVar2 = false;
      }
      else {
        bVar3 = true;
        _OpenFlag = _OpenFlag | 0x10;
      }
      break;
    case 'S':
      if (bVar3) {
        bVar2 = false;
      }
      else {
        bVar3 = true;
        _OpenFlag = _OpenFlag | 0x20;
      }
      break;
    case 'T':
      if ((_OpenFlag & 0x1000) == 0) {
        _OpenFlag = _OpenFlag | 0x1000;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'b':
      if ((_OpenFlag & 0xc000) == 0) {
        _OpenFlag = _OpenFlag | 0x8000;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'c':
      if (bVar4) {
        bVar2 = false;
      }
      else {
        bVar4 = true;
        uVar7 = uVar7 | 0x4000;
      }
      break;
    case 'n':
      if (bVar4) {
        bVar2 = false;
      }
      else {
        bVar4 = true;
        uVar7 = uVar7 & 0xffffbfff;
      }
      break;
    case 't':
      if ((_OpenFlag & 0xc000) == 0) {
        _OpenFlag = _OpenFlag | 0x4000;
      }
      else {
        bVar2 = false;
      }
    }
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  iVar5 = __sopen(_Filename,_OpenFlag,_ShFlag,0x1a4);
  if (-1 < iVar5) {
    _DAT_1000c928 = _DAT_1000c928 + 1;
    _File->_flag = uVar7;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = iVar5;
    return _File;
  }
  return (FILE *)0x0;
}



/* ==== __getstream @ 10006d00 ==== 
 * signature: FILE * __cdecl __getstream(void)
 * body: 10006d00-10006de0
 * note: Library Function - Single Match  __getstream  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __getstream(void)

{
  void *pvVar1;
  int iVar2;
  int _Index;
  FILE *pFVar3;
  
  _Index = 0;
  pFVar3 = (FILE *)0x0;
  __lock(2);
  if (0 < DAT_1000e3c0) {
    iVar2 = 0;
    do {
      pvVar1 = *(void **)(DAT_1000d3b0 + iVar2);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = _malloc(0x38);
        *(void **)(DAT_1000d3b0 + _Index * 4) = pvVar1;
        iVar2 = *(int *)(DAT_1000d3b0 + _Index * 4);
        if (iVar2 != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000d3b0 + _Index * 4) + 0x20));
          pFVar3 = *(FILE **)(DAT_1000d3b0 + _Index * 4);
        }
        break;
      }
      if ((*(uint *)((int)pvVar1 + 0xc) & 0x83) == 0) {
        FID_conflict___lock_file2(_Index,pvVar1);
        if ((*(uint *)((int)*(void **)(DAT_1000d3b0 + iVar2) + 0xc) & 0x83) == 0) {
          pFVar3 = *(FILE **)(DAT_1000d3b0 + _Index * 4);
          break;
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000d3b0 + iVar2));
      }
      iVar2 = iVar2 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1000e3c0);
  }
  if (pFVar3 != (FILE *)0x0) {
    pFVar3->_cnt = 0;
    pFVar3->_flag = 0;
    pFVar3->_base = (char *)0x0;
    pFVar3->_ptr = (char *)0x0;
    pFVar3->_tmpfname = (char *)0x0;
    pFVar3->_file = -1;
  }
  FUN_10005950(2);
  return pFVar3;
}



/* ==== __dosmaperr @ 10006df0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10006df0-10006e62
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10006e80();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1000c218;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10006e70();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000c21c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1000c380);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10006e70();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10006e70();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10006e70();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: int * __stdcall FUN_10006e70(void)
 * body: 10006e70-10006e78
 */

int * FUN_10006e70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10006e80 @ 10006e80 ==== 
 * signature: ulong * __stdcall FUN_10006e80(void)
 * body: 10006e80-10006e88
 */

ulong * FUN_10006e80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __cinit @ 10006e90 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10006e90-10006ebf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1000e4e0 != (code *)0x0) {
    (*DAT_1000e4e0)();
  }
  __initterm((undefined4 *)&DAT_1000c00c,(undefined4 *)&DAT_1000c018);
  iVar1 = __initterm((undefined4 *)&DAT_1000c000,(undefined4 *)&DAT_1000c008);
  return iVar1;
}



/* ==== __exit @ 10006ec0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10006ec0-10006ed1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 10006ee0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 10006ee0-10006eee
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== doexit @ 10006ef0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10006ef0-10006f9c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10006f9d-10006fa0
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1000c3c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000c3bc = 1;
  DAT_1000c3b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000e4dc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000e4d8 + -4), DAT_1000e4dc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000e4dc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000c01c,(undefined4 *)&DAT_1000c024);
  }
  __initterm((undefined4 *)&DAT_1000c028,(undefined4 *)&DAT_1000c02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000c3c0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 10006fb0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10006fb0-10006fba
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 10006fc0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 10006fc0-10006fca
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_10005950(0xd);
  return;
}



/* ==== __initterm @ 10006fd0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10006fd0-10006fef
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __heap_init @ 10006ff0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 10006ff0-10007028
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_1000e4d4 = HeapCreate(0,0x1000,0);
  if (DAT_1000e4d4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1000e4d4);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 10007030 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 10007030-10007069
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_1000c930;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_1000c930);
  HeapDestroy(DAT_1000e4d4);
  return;
}



/* ==== __ioinit @ 10007070 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10007070-1000724f
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1000e4d0 = 0x20;
  DAT_1000e3d0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1000e3d0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1000e4d0 < (int)UVar4) {
      piVar9 = &DAT_1000e3d4;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_1000e4d0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_1000e4d0 = DAT_1000e4d0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1000e4d0 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1000e3d0 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_1000e3d0 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_1000e4d0);
  return UVar4;
}



/* ==== __ioterm @ 10007250 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10007250-100072a4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1000e3d0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1000e4d0);
  return;
}



/* ==== __setenvp @ 100072b0 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 100072b0-10007394
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_1000c130;
  pcVar7 = DAT_1000c130;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_1000c3a0 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000c130;
  pcVar7 = DAT_1000c130;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1000c130);
      DAT_1000c130 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 100073a0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100073a0-1000743a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000d2a8,0x104);
  _DAT_1000c3b0 = &DAT_1000d2a8;
  pbVar2 = &DAT_1000d2a8;
  if (*DAT_1000e4e4 != 0) {
    pbVar2 = DAT_1000e4e4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000c398 = puVar1;
  _DAT_1000c394 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10007440 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10007440-1000760f
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_1000c3f0 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1000c3f0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100074b0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100074b0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_1000c3f0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100075df;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1000c3f0 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_100075df:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 10007610 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10007610-10007832
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_1000c4f4 == CodePage) {
    FUN_10005950(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10005950(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1000c518;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1000c3f0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1000c528 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1000c510)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1000c3f0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000c4f4 = CodePage;
      _DAT_1000c4f8 = _CPtoLCID(CodePage);
      DAT_1000c504 = *(undefined4 *)(&DAT_1000c520 + local_18 * 0x30);
      DAT_1000c500 = *(undefined4 *)(&DAT_1000c51c + local_18 * 0x30);
      DAT_1000c508 = *(undefined4 *)(local_18 * 0x30 + 0x1000c524);
      FUN_10005950(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1000c608);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_1000c3f0;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_1000c4f8 = 0;
      DAT_1000c4f4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_1000c3f0 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_1000c3f0 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_1000c4f4 = CodePage;
      _DAT_1000c4f8 = _CPtoLCID(CodePage);
    }
    DAT_1000c500 = 0;
    DAT_1000c504 = 0;
    DAT_1000c508 = 0;
    FUN_10005950(0x19);
    return 0;
  }
  if (DAT_1000c50c == 0) {
    FUN_10005950(0x19);
    return -1;
  }
  setSBCS();
  FUN_10005950(0x19);
  return 0;
}



/* ==== getSystemCP @ 10007840 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10007840-1000788c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000c50c = 1;
                    /* WARNING: Could not recover jumptable at 0x1000785d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000c50c = 1;
                    /* WARNING: Could not recover jumptable at 0x10007872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000d208;
  }
  DAT_1000c50c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10007890 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10007890-100078c7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 100078f0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100078f0-1000791b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000c3f0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000c500 = 0;
  DAT_1000c4f4 = 0;
  _DAT_1000c4f8 = 0;
  DAT_1000c504 = 0;
  DAT_1000c508 = 0;
  return;
}



/* ==== ___initmbctable @ 10007920 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 10007920-1000792a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 10007930 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 10007930-10007abb
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_1000c60c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1000c60c = 2;
    }
    else {
      DAT_1000c60c = 1;
    }
  }
  if (DAT_1000c60c != 1) {
    if (DAT_1000c60c != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_10007ac0 @ 10007ac0 ==== 
 * signature: undefined __cdecl FUN_10007ac0(undefined4 param_1)
 * body: 10007ac0-10007ac9
 */

void __cdecl FUN_10007ac0(undefined4 param_1)

{
  DAT_1000c140 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10007ad0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10007ad0-10007b0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000c13c == 1) || ((DAT_1000c13c == 0 && (DAT_1000c140 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1000c6a0 != (code *)0x0) {
      (*DAT_1000c6a0)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 10007b10 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 10007b10-10007d05
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_1000c610;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1000c6a0);
  if ((&DAT_1000c610)[iVar4 * 2] == param_1) {
    if ((DAT_1000c13c == 1) || ((DAT_1000c13c == 0 && (DAT_1000c140 == 1)))) {
      if ((DAT_1000e3d0 == 0) ||
         (hFile = *(HANDLE *)(DAT_1000e3d0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000c614);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000c614);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10007d10 @ 10007d10 ==== 
 * signature: undefined __stdcall FUN_10007d10(void)
 * body: 10007d10-10007dd6
 */

void FUN_10007d10(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000e3c0 == 0) {
    DAT_1000e3c0 = 0x200;
  }
  else if ((int)DAT_1000e3c0 < 0x14) {
    DAT_1000e3c0 = 0x14;
  }
  DAT_1000d3b0 = _calloc(DAT_1000e3c0,4);
  if (DAT_1000d3b0 == (void *)0x0) {
    DAT_1000e3c0 = 0x14;
    DAT_1000d3b0 = _calloc(0x14,4);
    if (DAT_1000d3b0 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1000c6a8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000d3b0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1000c6b8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000e3d0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1000c718);
  return;
}



/* ==== FUN_10007de0 @ 10007de0 ==== 
 * signature: undefined __stdcall FUN_10007de0(void)
 * body: 10007de0-10007df3
 */

void FUN_10007de0(void)

{
  FUN_10006a10();
  if (DAT_1000c3b8 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_10007df4 @ 10007df4 ==== 
 * signature: undefined FUN_10007df4(void)
 * body: 10007df4-10007df4
 */

void FUN_10007df4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df5 @ 10007df5 ==== 
 * signature: undefined FUN_10007df5(void)
 * body: 10007df5-10007df5
 */

void FUN_10007df5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df6 @ 10007df6 ==== 
 * signature: undefined FUN_10007df6(void)
 * body: 10007df6-10007df6
 */

void FUN_10007df6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df7 @ 10007df7 ==== 
 * signature: undefined FUN_10007df7(void)
 * body: 10007df7-10007df7
 */

void FUN_10007df7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df8 @ 10007df8 ==== 
 * signature: undefined FUN_10007df8(void)
 * body: 10007df8-10007df8
 */

void FUN_10007df8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df9 @ 10007df9 ==== 
 * signature: undefined FUN_10007df9(void)
 * body: 10007df9-10007df9
 */

void FUN_10007df9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dfa @ 10007dfa ==== 
 * signature: undefined FUN_10007dfa(void)
 * body: 10007dfa-10007dfa
 */

void FUN_10007dfa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dfb @ 10007dfb ==== 
 * signature: undefined FUN_10007dfb(void)
 * body: 10007dfb-10007dfb
 */

void FUN_10007dfb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dfc @ 10007dfc ==== 
 * signature: undefined FUN_10007dfc(void)
 * body: 10007dfc-10007dfc
 */

void FUN_10007dfc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dfd @ 10007dfd ==== 
 * signature: undefined FUN_10007dfd(void)
 * body: 10007dfd-10007dfd
 */

void FUN_10007dfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dfe @ 10007dfe ==== 
 * signature: undefined FUN_10007dfe(void)
 * body: 10007dfe-10007dfe
 */

void FUN_10007dfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007dff @ 10007dff ==== 
 * signature: undefined FUN_10007dff(void)
 * body: 10007dff-10007dff
 */

void FUN_10007dff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___sbh_new_region @ 10007e00 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 10007e00-10007f6f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_1000d140 == 0) {
    lpMem = &PTR_LOOP_1000c930;
  }
  else {
    lpMem = HeapAlloc(DAT_1000e4d4,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_1000c930) {
        if (PTR_LOOP_1000c930 == (undefined *)0x0) {
          PTR_LOOP_1000c930 = (undefined *)&PTR_LOOP_1000c930;
        }
        if (PTR_LOOP_1000c934 == (undefined *)0x0) {
          PTR_LOOP_1000c934 = (undefined *)&PTR_LOOP_1000c930;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_1000c930;
        lpMem[1] = PTR_LOOP_1000c934;
        PTR_LOOP_1000c934 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_1000c930) {
    HeapFree(DAT_1000e4d4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 10007f70 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10007f70-10007fcd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1000d144 == param_1) {
    PTR_LOOP_1000d144 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000c930) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000e4d4,0,param_1);
    return;
  }
  DAT_1000d140 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 10007fd0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 10007fd0-100080a6
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1000c934;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_1000d148 = DAT_1000d148 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000c934) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 100080b0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 100080b0-10008100
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_1000c930;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_1000c930) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 10008110 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 10008110-10008155
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1000d148 = DAT_1000d148 + 1, DAT_1000d148 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 10008160 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 10008160-100083d9
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_1000d144;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_1000d144 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_1000d144 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_1000d144);
  ppuVar11 = &PTR_LOOP_1000c930;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_1000c930) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1000d144 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_1000d144 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 100083e0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 100083e0-1000855b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== FUN_10008560 @ 10008560 ==== 
 * signature: undefined4 __cdecl FUN_10008560(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 10008560-10008627
 */

undefined4 __cdecl FUN_10008560(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== FUN_10008628 @ 10008628 ==== 
 * signature: undefined FUN_10008628(void)
 * body: 10008628-10008628
 */

void FUN_10008628(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008629 @ 10008629 ==== 
 * signature: undefined FUN_10008629(void)
 * body: 10008629-10008629
 */

void FUN_10008629(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862a @ 1000862a ==== 
 * signature: undefined FUN_1000862a(void)
 * body: 1000862a-1000862a
 */

void FUN_1000862a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862b @ 1000862b ==== 
 * signature: undefined FUN_1000862b(void)
 * body: 1000862b-1000862b
 */

void FUN_1000862b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862c @ 1000862c ==== 
 * signature: undefined FUN_1000862c(void)
 * body: 1000862c-1000862c
 */

void FUN_1000862c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862d @ 1000862d ==== 
 * signature: undefined FUN_1000862d(void)
 * body: 1000862d-1000862d
 */

void FUN_1000862d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862e @ 1000862e ==== 
 * signature: undefined FUN_1000862e(void)
 * body: 1000862e-1000862e
 */

void FUN_1000862e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000862f @ 1000862f ==== 
 * signature: undefined FUN_1000862f(void)
 * body: 1000862f-1000862f
 */

void FUN_1000862f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_10008640 @ 10008630 ==== 
 * signature: undefined thunk_FUN_10008640(void)
 * body: 10008630-10008634
 * thunk to: FUN_10008640
 */

void thunk_FUN_10008640(void)

{
  FUN_100098f0(FUN_100086c0);
  DAT_1000d3ac = SetUnhandledExceptionFilter(FUN_10008660);
  return;
}



/* ==== FUN_10008635 @ 10008635 ==== 
 * signature: undefined FUN_10008635(void)
 * body: 10008635-10008635
 */

void FUN_10008635(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008636 @ 10008636 ==== 
 * signature: undefined FUN_10008636(void)
 * body: 10008636-10008636
 */

void FUN_10008636(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008637 @ 10008637 ==== 
 * signature: undefined FUN_10008637(void)
 * body: 10008637-10008637
 */

void FUN_10008637(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008638 @ 10008638 ==== 
 * signature: undefined FUN_10008638(void)
 * body: 10008638-10008638
 */

void FUN_10008638(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008639 @ 10008639 ==== 
 * signature: undefined FUN_10008639(void)
 * body: 10008639-10008639
 */

void FUN_10008639(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863a @ 1000863a ==== 
 * signature: undefined FUN_1000863a(void)
 * body: 1000863a-1000863a
 */

void FUN_1000863a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863b @ 1000863b ==== 
 * signature: undefined FUN_1000863b(void)
 * body: 1000863b-1000863b
 */

void FUN_1000863b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863c @ 1000863c ==== 
 * signature: undefined FUN_1000863c(void)
 * body: 1000863c-1000863c
 */

void FUN_1000863c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863d @ 1000863d ==== 
 * signature: undefined FUN_1000863d(void)
 * body: 1000863d-1000863d
 */

void FUN_1000863d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863e @ 1000863e ==== 
 * signature: undefined FUN_1000863e(void)
 * body: 1000863e-1000863e
 */

void FUN_1000863e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000863f @ 1000863f ==== 
 * signature: undefined FUN_1000863f(void)
 * body: 1000863f-1000863f
 */

void FUN_1000863f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008640 @ 10008640 ==== 
 * signature: undefined FUN_10008640(void)
 * body: 10008640-1000865d
 */

void FUN_10008640(void)

{
  FUN_100098f0(FUN_100086c0);
  DAT_1000d3ac = SetUnhandledExceptionFilter(FUN_10008660);
  return;
}



/* ==== FUN_1000865e @ 1000865e ==== 
 * signature: undefined FUN_1000865e(void)
 * body: 1000865e-1000865e
 */

void FUN_1000865e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000865f @ 1000865f ==== 
 * signature: undefined FUN_1000865f(void)
 * body: 1000865f-1000865f
 */

void FUN_1000865f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008660 @ 10008660 ==== 
 * signature: int __stdcall FUN_10008660(int * param_1)
 * body: 10008660-100086b7
 */

int FUN_10008660(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1000d3ac != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1000d3ac);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1000d3ac)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_100086b8 @ 100086b8 ==== 
 * signature: undefined FUN_100086b8(void)
 * body: 100086b8-100086b8
 */

void FUN_100086b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086b9 @ 100086b9 ==== 
 * signature: undefined FUN_100086b9(void)
 * body: 100086b9-100086b9
 */

void FUN_100086b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086ba @ 100086ba ==== 
 * signature: undefined FUN_100086ba(void)
 * body: 100086ba-100086ba
 */

void FUN_100086ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086bb @ 100086bb ==== 
 * signature: undefined FUN_100086bb(void)
 * body: 100086bb-100086bb
 */

void FUN_100086bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086bc @ 100086bc ==== 
 * signature: undefined FUN_100086bc(void)
 * body: 100086bc-100086bc
 */

void FUN_100086bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086bd @ 100086bd ==== 
 * signature: undefined FUN_100086bd(void)
 * body: 100086bd-100086bd
 */

void FUN_100086bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086be @ 100086be ==== 
 * signature: undefined FUN_100086be(void)
 * body: 100086be-100086be
 */

void FUN_100086be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086bf @ 100086bf ==== 
 * signature: undefined FUN_100086bf(void)
 * body: 100086bf-100086bf
 */

void FUN_100086bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086c0 @ 100086c0 ==== 
 * signature: undefined FUN_100086c0(void)
 * body: 100086c0-100086cc
 */

void FUN_100086c0(void)

{
  SetUnhandledExceptionFilter(DAT_1000d3ac);
  return;
}



/* ==== FUN_100086cd @ 100086cd ==== 
 * signature: undefined FUN_100086cd(void)
 * body: 100086cd-100086cd
 */

void FUN_100086cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086ce @ 100086ce ==== 
 * signature: undefined FUN_100086ce(void)
 * body: 100086ce-100086ce
 */

void FUN_100086ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100086cf @ 100086cf ==== 
 * signature: undefined FUN_100086cf(void)
 * body: 100086cf-100086cf
 */

void FUN_100086cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 100086d0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 100086d0-10008718
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008735-10008744
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b740;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10008722();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10008719 @ 10008719 ==== 
 * signature: undefined4 __stdcall FUN_10008719(void)
 * body: 10008719-1000871e
 */

undefined4 FUN_10008719(void)

{
  return 1;
}



/* ==== FUN_1000871f @ 1000871f ==== 
 * signature: undefined __stdcall FUN_1000871f(void)
 * body: 1000871f-10008721
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000871f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10008735;
  _abort();
}



/* ==== FUN_10008722 @ 10008722 ==== 
 * signature: undefined __stdcall FUN_10008722(void)
 * body: 10008722-10008734
 */

void FUN_10008722(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 10008745 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10008745-10008749
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1000874a @ 1000874a ==== 
 * signature: undefined __stdcall FUN_1000874a(void)
 * body: 1000874a-1000874a
 */

void FUN_1000874a(void)

{
  return;
}



/* ==== FUN_1000874b @ 1000874b ==== 
 * signature: undefined FUN_1000874b(void)
 * body: 1000874b-1000874b
 */

void FUN_1000874b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000874c @ 1000874c ==== 
 * signature: undefined FUN_1000874c(void)
 * body: 1000874c-1000874c
 */

void FUN_1000874c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000874d @ 1000874d ==== 
 * signature: undefined FUN_1000874d(void)
 * body: 1000874d-1000874d
 */

void FUN_1000874d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000874e @ 1000874e ==== 
 * signature: undefined FUN_1000874e(void)
 * body: 1000874e-1000874e
 */

void FUN_1000874e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000874f @ 1000874f ==== 
 * signature: undefined FUN_1000874f(void)
 * body: 1000874f-1000874f
 */

void FUN_1000874f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10008750 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10008750-10008790
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b758;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1000d150 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1000d150)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10008791 @ 10008791 ==== 
 * signature: undefined4 __stdcall FUN_10008791(void)
 * body: 10008791-10008796
 */

undefined4 FUN_10008791(void)

{
  return 1;
}



/* ==== FUN_10008797 @ 10008797 ==== 
 * signature: undefined __stdcall FUN_10008797(void)
 * body: 10008797-100087bc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008797(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100087ad;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 100087bd ==== 
 * signature: void __cdecl terminate(void)
 * body: 100087bd-100087c1
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000b740;
  pcStack_10 = FUN_10008834;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10008722();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100087c2 @ 100087c2 ==== 
 * signature: undefined __stdcall FUN_100087c2(void)
 * body: 100087c2-100087c2
 */

void FUN_100087c2(void)

{
  return;
}



/* ==== FUN_100087c3 @ 100087c3 ==== 
 * signature: undefined FUN_100087c3(void)
 * body: 100087c3-100087c3
 */

void FUN_100087c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c4 @ 100087c4 ==== 
 * signature: undefined FUN_100087c4(void)
 * body: 100087c4-100087c4
 */

void FUN_100087c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c5 @ 100087c5 ==== 
 * signature: undefined FUN_100087c5(void)
 * body: 100087c5-100087c5
 */

void FUN_100087c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c6 @ 100087c6 ==== 
 * signature: undefined FUN_100087c6(void)
 * body: 100087c6-100087c6
 */

void FUN_100087c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c7 @ 100087c7 ==== 
 * signature: undefined FUN_100087c7(void)
 * body: 100087c7-100087c7
 */

void FUN_100087c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c8 @ 100087c8 ==== 
 * signature: undefined FUN_100087c8(void)
 * body: 100087c8-100087c8
 */

void FUN_100087c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087c9 @ 100087c9 ==== 
 * signature: undefined FUN_100087c9(void)
 * body: 100087c9-100087c9
 */

void FUN_100087c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087ca @ 100087ca ==== 
 * signature: undefined FUN_100087ca(void)
 * body: 100087ca-100087ca
 */

void FUN_100087ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087cb @ 100087cb ==== 
 * signature: undefined FUN_100087cb(void)
 * body: 100087cb-100087cb
 */

void FUN_100087cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087cc @ 100087cc ==== 
 * signature: undefined FUN_100087cc(void)
 * body: 100087cc-100087cc
 */

void FUN_100087cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087cd @ 100087cd ==== 
 * signature: undefined FUN_100087cd(void)
 * body: 100087cd-100087cd
 */

void FUN_100087cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087ce @ 100087ce ==== 
 * signature: undefined FUN_100087ce(void)
 * body: 100087ce-100087ce
 */

void FUN_100087ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100087cf @ 100087cf ==== 
 * signature: undefined FUN_100087cf(void)
 * body: 100087cf-100087cf
 */

void FUN_100087cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _ValidateRead @ 100087d0 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 100087d0-100087ef
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 100087f0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 100087f0-1000880f
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 10008810 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 10008810-1000882a
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_10008834 @ 10008834 ==== 
 * signature: undefined4 __cdecl FUN_10008834(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10008834-100088f0
 */

undefined4 __cdecl FUN_10008834(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_10005482();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_100088f1 @ 100088f1 ==== 
 * signature: undefined __stdcall FUN_100088f1(int param_1)
 * body: 100088f1-1000890b
 */

void FUN_100088f1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 10008910 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10008910-10008946;10008958-1000896a;1000896c-10008978;10008988-100089ac
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_100089d9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100089d9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100089d9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_100089d9_caseD_1;
      case 2:
        goto switchD_100089d9_caseD_2;
      case 3:
        goto switchD_100089d9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10008940_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10008940_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10008940_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10008940_caseD_1;
    case 2:
      goto switchD_10008940_caseD_2;
    case 3:
      goto switchD_10008940_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10008979 @ 10008979 ==== 
 * signature: undefined4 __stdcall FUN_10008979(void)
 * body: 10008979-10008986
 */

undefined4 FUN_10008979(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100089ad @ 100089ad ==== 
 * signature: undefined4 __fastcall FUN_100089ad(int param_1)
 * body: 100089ad-100089b8
 */

undefined4 __fastcall FUN_100089ad(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100089b9 @ 100089b9 ==== 
 * signature: undefined4 __fastcall FUN_100089b9(uint param_1, int param_2)
 * body: 100089b9-100089df;100089f0-10008a05;10008a18-10008a25
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100089b9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_100089d9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100089d9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100089d9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_100089d9_caseD_0;
    case 2:
      goto switchD_100089d9_caseD_2;
    case 3:
      goto switchD_100089d9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100089d9_caseD_0;
}



/* ==== FUN_10008a06 @ 10008a06 ==== 
 * signature: undefined4 __stdcall FUN_10008a06(void)
 * body: 10008a06-10008a17
 */

undefined4 FUN_10008a06(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10008a26 @ 10008a26 ==== 
 * signature: undefined4 __fastcall FUN_10008a26(uint param_1, int param_2)
 * body: 10008a26-10008a52;10008a54-10008a5d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10008a26(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _calloc @ 10008a60 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 10008a60-10008b0a
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_1000d14c < dwBytes) {
LAB_10008ad2:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_10005950(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_10008ad2;
        }
      }
      puVar3 = HeapAlloc(DAT_1000e4d4,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1000d1e8 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== __alloc_osfhnd @ 10008b10 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 10008b10-10008c4d
 * note: Library Function - Single Match  __alloc_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int _Filehandle;
  int *piVar3;
  int iVar4;
  int local_4;
  
  _Filehandle = -1;
  iVar4 = 0;
  piVar3 = &DAT_1000e3d0;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = _malloc(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_1000e4d0 = DAT_1000e4d0 + 0x20;
        (&DAT_1000e3d0)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_1000e3d0)[local_4] + 0x480));
        }
        _Filehandle = local_4 << 5;
        __lock_fhandle(_Filehandle);
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            __lock(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_10005950(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            _Filehandle = iVar4 + ((int)puVar1 - *piVar3) / 0x24;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (_Filehandle != -1) break;
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
  } while (piVar3 < &DAT_1000e4d0);
  FUN_10005950(0x12);
  return _Filehandle;
}



/* ==== __set_osfhnd @ 10008c50 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 10008c50-10008cf3
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((uint)param_1 < DAT_1000e4d0) {
    piVar2 = (int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_1000c140 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,(HANDLE)param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,(HANDLE)param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,(HANDLE)param_2);
        }
      }
      *(intptr_t *)(*piVar2 + iVar1) = param_2;
      return 0;
    }
  }
  piVar2 = FUN_10006e70();
  *piVar2 = 9;
  puVar3 = FUN_10006e80();
  *puVar3 = 0;
  return -1;
}



/* ==== __free_osfhnd @ 10008d00 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 10008d00-10008d90
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_1000e4d0) {
    piVar3 = (int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000c140 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10008d65;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10008d65:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10006e70();
  *piVar3 = 9;
  puVar4 = FUN_10006e80();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 10008da0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 10008da0-10008de9
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000e4d0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_1000e3d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10006e70();
  *piVar2 = 9;
  puVar3 = FUN_10006e80();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 10008df0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10008df0-10008e50
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_1000e3d0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10005950(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10008e60 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10008e60-10008e87
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1000e3d0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __commit @ 10008e90 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10008e90-10008f31
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1000e4d0 <= (uint)_FileHandle) {
LAB_10008f1e:
    piVar3 = FUN_10006e70();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1000e3d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_10008f1e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_10008f0f;
    puVar2 = FUN_10006e80();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10006e70();
  *piVar3 = 9;
LAB_10008f0f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 10008f40 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10008f40-10008fb7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000e4d0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000e3d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006e70();
  *piVar2 = 9;
  puVar3 = FUN_10006e80();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 10008fc0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 10008fc0-100091ba
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_100090f4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_100090f4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10006e70();
    *piVar3 = 0x1c;
    puVar4 = FUN_10006e80();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10006e70();
  *piVar3 = 9;
  puVar4 = FUN_10006e80();
  *puVar4 = 5;
  return -1;
}



/* ==== __sopen @ 100091c0 ==== 
 * signature: int __cdecl __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
 * body: 100091c0-100095d0
 * note: Library Function - Single Match  __sopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 1998 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  ulong *puVar4;
  HANDLE hFile;
  int iVar5;
  byte bVar6;
  DWORD DVar7;
  bool bVar8;
  uint in_stack_00000010;
  char local_19;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  local_c.nLength = 0xc;
  bVar8 = (_OpenFlag & 0x80U) == 0;
  if (bVar8) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar8;
  if (((_OpenFlag & 0x8000U) == 0) && (((_OpenFlag & 0x4000U) != 0 || (DAT_1000d220 != 0x8000)))) {
    bVar6 = bVar6 | 0x80;
  }
  uVar2 = _OpenFlag & 3;
  if (uVar2 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      piVar3 = FUN_10006e70();
      *piVar3 = 0x16;
      puVar4 = FUN_10006e80();
      *puVar4 = 0;
      return -1;
    }
    local_14 = 0xc0000000;
  }
  switch(_ShareFlag) {
  case 0x10:
    local_18 = 0;
    break;
  default:
    piVar3 = FUN_10006e70();
    *piVar3 = 0x16;
    puVar4 = FUN_10006e80();
    *puVar4 = 0;
    return -1;
  case 0x20:
    local_18 = 1;
    break;
  case 0x30:
    local_18 = 2;
    break;
  case 0x40:
    local_18 = 3;
  }
  uVar2 = _OpenFlag & 0x700;
  if (uVar2 < 0x101) {
    if (uVar2 == 0x100) {
      local_10 = 4;
      goto LAB_10009361;
    }
    if (uVar2 != 0) goto LAB_1000930e;
LAB_10009331:
    local_10 = 3;
    goto LAB_10009361;
  }
  if (uVar2 < 0x301) {
    if (uVar2 == 0x300) {
      local_10 = 2;
      goto LAB_10009361;
    }
    if (uVar2 != 0x200) goto LAB_1000930e;
LAB_10009345:
    local_10 = 5;
  }
  else {
    if (uVar2 < 0x501) {
      if (uVar2 != 0x500) {
        if (uVar2 != 0x400) {
LAB_1000930e:
          piVar3 = FUN_10006e70();
          *piVar3 = 0x16;
          puVar4 = FUN_10006e80();
          *puVar4 = 0;
          return -1;
        }
        goto LAB_10009331;
      }
    }
    else {
      if (uVar2 == 0x600) goto LAB_10009345;
      if (uVar2 != 0x700) goto LAB_1000930e;
    }
    local_10 = 1;
  }
LAB_10009361:
  DVar7 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && ((~DAT_1000c380 & in_stack_00000010 & 0x80) == 0)) {
    DVar7 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    local_14 = local_14 | 0x10000;
    DVar7 = DVar7 | 0x4000000;
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    DVar7 = DVar7 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      DVar7 = DVar7 | 0x10000000;
    }
  }
  else {
    DVar7 = DVar7 | 0x8000000;
  }
  uVar2 = __alloc_osfhnd();
  if (uVar2 == 0xffffffff) {
    piVar3 = FUN_10006e70();
    *piVar3 = 0x18;
    puVar4 = FUN_10006e80();
    *puVar4 = 0;
    return -1;
  }
  hFile = CreateFileA(_Filename,local_14,local_18,&local_c,local_10,DVar7,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return -1;
  }
  DVar7 = GetFileType(hFile);
  if (DVar7 == 0) {
    CloseHandle(hFile);
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return -1;
  }
  if (DVar7 == 2) {
    bVar6 = bVar6 | 0x40;
  }
  else if (DVar7 == 3) {
    bVar6 = bVar6 | 8;
  }
  __set_osfhnd(uVar2,(intptr_t)hFile);
  piVar3 = (int *)((int)&DAT_1000e3d0 + ((int)(uVar2 & 0xffffffe7) >> 3));
  local_14 = (uVar2 & 0x1f) * 0x24;
  *(byte *)(*piVar3 + 4 + local_14) = bVar6 | 1;
  local_18 = CONCAT31(local_18._1_3_,bVar6) & 0xffffff48;
  if ((((bVar6 & 0x48) == 0) && ((bVar6 & 0x80) != 0)) && ((_OpenFlag & 2U) != 0)) {
    DVar7 = __lseek_lk(uVar2,-1,2);
    if (DVar7 == 0xffffffff) {
      puVar4 = FUN_10006e80();
      if (*puVar4 != 0x83) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return -1;
      }
    }
    else {
      local_19 = '\0';
      iVar5 = __read_lk(uVar2,&local_19,1);
      if (((iVar5 == 0) && (local_19 == '\x1a')) && (iVar5 = __chsize_lk(), iVar5 == -1)) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return -1;
      }
      DVar7 = __lseek_lk(uVar2,0,0);
      if (DVar7 == 0xffffffff) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return -1;
      }
    }
  }
  if (((char)local_18 == '\0') && ((_OpenFlag & 8U) != 0)) {
    pbVar1 = (byte *)(*piVar3 + 4 + local_14);
    *pbVar1 = *pbVar1 | 0x20;
  }
  __unlock_fhandle(uVar2);
  return uVar2;
}



/* ==== FUN_100095d1 @ 100095d1 ==== 
 * signature: undefined __fastcall FUN_100095d1(undefined4 param_1, char * param_2)
 * body: 100095d1-100095d3
 */

void __fastcall FUN_100095d1(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  char *pcVar3;
  char *pcVar4;
  
  cVar2 = cRamaa100092;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cRamaa100092);
  *param_2 = *param_2 + cRamaa100092;
  pcVar4 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x92,(char)param_2));
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar3 = *pcVar3 + (char)param_2;
  pcVar3[(int)&stack0x00000000] = pcVar3[(int)&stack0x00000000] + cVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtMessageBoxA @ 10009620 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009620-100096b1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000d20c != (FARPROC)0x0) {
LAB_1000966f:
    if (DAT_1000d210 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000d210)();
    }
    if ((iVar1 != 0) && (DAT_1000d214 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000d214)(iVar1);
    }
    iVar1 = (*DAT_1000d20c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000d20c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000d20c != (FARPROC)0x0) {
      DAT_1000d210 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000d214 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000966f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 100096c0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100096c0-100097bd
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x100096fe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000973b;
        goto LAB_100097a9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100097a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100097a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000973b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100097a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100097a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100097a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100096fe:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000973b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== __fcloseall @ 100097c0 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 100097c0-10009857
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1000e3c0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1000d3b0 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000d3b0 + iVar4) + 0x20));
          _free(*(void **)(DAT_1000d3b0 + iVar4));
          *(undefined4 *)(DAT_1000d3b0 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1000e3c0);
  }
  FUN_10005950(2);
  return iVar2;
}



/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: undefined4 __cdecl FUN_10009860(undefined4 param_1)
 * body: 10009860-100098eb
 */

undefined4 __cdecl FUN_10009860(undefined4 param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1000e4dc);
  if (sVar1 < (uint)((int)DAT_1000e4d8 + (4 - (int)DAT_1000e4dc))) {
    sVar1 = __msize(DAT_1000e4dc);
    puVar2 = FUN_10009d70(DAT_1000e4dc,sVar1 + 0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1000e4d8 = (undefined4 *)
                   (((int)DAT_1000e4d8 - (int)DAT_1000e4dc & 0xfffffffcU) + (int)puVar2);
    DAT_1000e4dc = puVar2;
  }
  *DAT_1000e4d8 = param_1;
  DAT_1000e4d8 = DAT_1000e4d8 + 1;
  FID_conflict___lockexit();
  return param_1;
}



/* ==== FUN_100098ec @ 100098ec ==== 
 * signature: undefined FUN_100098ec(void)
 * body: 100098ec-100098ec
 */

void FUN_100098ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098ed @ 100098ed ==== 
 * signature: undefined FUN_100098ed(void)
 * body: 100098ed-100098ed
 */

void FUN_100098ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098ee @ 100098ee ==== 
 * signature: undefined FUN_100098ee(void)
 * body: 100098ee-100098ee
 */

void FUN_100098ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098ef @ 100098ef ==== 
 * signature: undefined FUN_100098ef(void)
 * body: 100098ef-100098ef
 */

void FUN_100098ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100098f0 @ 100098f0 ==== 
 * signature: int __stdcall FUN_100098f0(undefined4 param_1)
 * body: 100098f0-100098f0
 */

int FUN_100098f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10009860(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_100098f4 @ 100098f4 ==== 
 * signature: undefined FUN_100098f4(void)
 * body: 100098f4-10009902
 */

int FUN_100098f4(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_10009860(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10009903 @ 10009903 ==== 
 * signature: undefined FUN_10009903(void)
 * body: 10009903-10009903
 */

void FUN_10009903(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009904 @ 10009904 ==== 
 * signature: undefined FUN_10009904(void)
 * body: 10009904-10009904
 */

void FUN_10009904(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009905 @ 10009905 ==== 
 * signature: undefined FUN_10009905(void)
 * body: 10009905-10009905
 */

void FUN_10009905(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009906 @ 10009906 ==== 
 * signature: undefined FUN_10009906(void)
 * body: 10009906-10009906
 */

void FUN_10009906(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009907 @ 10009907 ==== 
 * signature: undefined FUN_10009907(void)
 * body: 10009907-10009907
 */

void FUN_10009907(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009908 @ 10009908 ==== 
 * signature: undefined FUN_10009908(void)
 * body: 10009908-10009908
 */

void FUN_10009908(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009909 @ 10009909 ==== 
 * signature: undefined FUN_10009909(void)
 * body: 10009909-10009909
 */

void FUN_10009909(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990a @ 1000990a ==== 
 * signature: undefined FUN_1000990a(void)
 * body: 1000990a-1000990a
 */

void FUN_1000990a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990b @ 1000990b ==== 
 * signature: undefined FUN_1000990b(void)
 * body: 1000990b-1000990b
 */

void FUN_1000990b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990c @ 1000990c ==== 
 * signature: undefined FUN_1000990c(void)
 * body: 1000990c-1000990c
 */

void FUN_1000990c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990d @ 1000990d ==== 
 * signature: undefined FUN_1000990d(void)
 * body: 1000990d-1000990d
 */

void FUN_1000990d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990e @ 1000990e ==== 
 * signature: undefined FUN_1000990e(void)
 * body: 1000990e-1000990e
 */

void FUN_1000990e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000990f @ 1000990f ==== 
 * signature: undefined FUN_1000990f(void)
 * body: 1000990f-1000990f
 */

void FUN_1000990f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009910 @ 10009910 ==== 
 * signature: undefined __stdcall FUN_10009910(void)
 * body: 10009910-10009945
 */

void FUN_10009910(void)

{
  DAT_1000e4dc = _malloc(0x80);
  if (DAT_1000e4dc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1000e4dc = 0;
  DAT_1000e4d8 = DAT_1000e4dc;
  return;
}



/* ==== _abort @ 10009950 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10009950-1000996a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000996b-1000996e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== __lseek_lk @ 10009970 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10009970-100099f1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10006e70();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __chsize_lk @ 10009a00 ==== 
 * signature: int __stdcall __chsize_lk(void)
 * body: 10009a00-10009b31
 * note: Library Function - Single Match  __chsize_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __chsize_lk
   
   Library: Visual Studio 1998 Release */

int __chsize_lk(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  ulong *puVar5;
  int *piVar6;
  HANDLE hFile;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint in_stack_0000100c;
  int in_stack_00001010;
  
  FUN_1000a240();
  iVar9 = 0;
  DVar1 = __lseek_lk(in_stack_0000100c,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = __lseek_lk(in_stack_0000100c,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar10 = in_stack_00001010 - DVar2;
  if ((int)uVar10 < 1) {
    if ((int)uVar10 < 0) {
      __lseek_lk(in_stack_0000100c,in_stack_00001010,0);
      hFile = (HANDLE)__get_osfhandle(in_stack_0000100c);
      BVar7 = SetEndOfFile(hFile);
      iVar9 = -(uint)(BVar7 == 0);
      if (iVar9 == -1) {
        piVar6 = FUN_10006e70();
        *piVar6 = 0xd;
        puVar5 = FUN_10006e80();
        DVar2 = GetLastError();
        *puVar5 = DVar2;
      }
    }
  }
  else {
    puVar11 = (undefined4 *)&stack0x00000008;
    for (iVar8 = 0x400; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    iVar8 = __setmode_lk(in_stack_0000100c,0x8000);
    do {
      uVar3 = 0x1000;
      if ((int)uVar10 < 0x1000) {
        uVar3 = uVar10;
      }
      iVar4 = __write_lk(in_stack_0000100c,&stack0x00000008,uVar3);
      if (iVar4 == -1) {
        puVar5 = FUN_10006e80();
        if (*puVar5 == 5) {
          piVar6 = FUN_10006e70();
          *piVar6 = 0xd;
        }
        iVar9 = -1;
        break;
      }
      uVar10 = uVar10 - iVar4;
    } while (0 < (int)uVar10);
    __setmode_lk(in_stack_0000100c,iVar8);
  }
  __lseek_lk(in_stack_0000100c,DVar1,0);
  return iVar9;
}



/* ==== __read_lk @ 10009b40 ==== 
 * signature: int __cdecl __read_lk(uint param_1, char * param_2, DWORD param_3)
 * body: 10009b40-10009d6f
 * note: Library Function - Single Match  __read_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __read_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __read_lk(uint param_1,char *param_2,DWORD param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  int *piVar7;
  ulong *puVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  local_c = 0;
  if (param_3 != 0) {
    piVar7 = (int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar3 = (param_1 & 0x1f) * 0x24;
    iVar4 = *piVar7 + iVar3;
    if ((*(byte *)(iVar4 + 4) & 2) == 0) {
      pcVar10 = param_2;
      if (((*(byte *)(iVar4 + 4) & 0x48) != 0) && (*(char *)(iVar4 + 5) != '\n')) {
        *param_2 = *(char *)(iVar4 + 5);
        pcVar10 = param_2 + 1;
        param_3 = param_3 - 1;
        local_c = 1;
        *(undefined1 *)(*piVar7 + 5 + iVar3) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),pcVar10,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          piVar7 = FUN_10006e70();
          *piVar7 = 9;
          puVar8 = FUN_10006e80();
          *puVar8 = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          __dosmaperr(DVar6);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
      bVar9 = *pbVar1;
      if ((bVar9 & 0x80) != 0) {
        if ((local_8 == 0) || (*param_2 != '\n')) {
          bVar9 = bVar9 & 0xfb;
        }
        else {
          bVar9 = bVar9 | 4;
        }
        *pbVar1 = bVar9;
        local_4 = param_2 + local_c;
        pcVar10 = param_2;
        pcVar12 = param_2;
        if (param_2 < local_4) {
          do {
            cVar2 = *pcVar10;
            if (cVar2 == '\x1a') {
              pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
              bVar9 = *pbVar1;
              if ((bVar9 & 0x40) == 0) {
                *pbVar1 = bVar9 | 2;
              }
              break;
            }
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                pcVar11 = pcVar10 + 1;
                if (*pcVar11 == '\n') {
                  pcVar11 = pcVar10 + 2;
                  *pcVar12 = '\n';
                }
                else {
                  *pcVar12 = '\r';
                }
                goto LAB_10009d32;
              }
              pcVar11 = pcVar10 + 1;
              local_c = 0;
              BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar5 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_10009d2f:
                *pcVar12 = '\r';
                goto LAB_10009d32;
              }
              if ((*(byte *)(*piVar7 + 4 + iVar3) & 0x48) == 0) {
                if ((pcVar12 == param_2) && (local_d == '\n')) {
                  *pcVar12 = '\n';
                  goto LAB_10009d32;
                }
                __lseek_lk(param_1,-1,1);
                if (local_d != '\n') goto LAB_10009d2f;
              }
              else {
                if (local_d == '\n') {
                  *pcVar12 = '\n';
                  goto LAB_10009d32;
                }
                *pcVar12 = '\r';
                pcVar12 = pcVar12 + 1;
                *(char *)(*piVar7 + 5 + iVar3) = local_d;
              }
            }
            else {
              pcVar11 = pcVar10 + 1;
              *pcVar12 = cVar2;
LAB_10009d32:
              pcVar12 = pcVar12 + 1;
            }
            pcVar10 = pcVar11;
          } while (pcVar11 < local_4);
        }
        local_c = (int)pcVar12 - (int)param_2;
      }
      return local_c;
    }
  }
  return 0;
}



/* ==== FUN_10009d70 @ 10009d70 ==== 
 * signature: undefined4 * __cdecl FUN_10009d70(undefined4 * param_1, uint param_2)
 * body: 10009d70-10009f31
 */

undefined4 * __cdecl FUN_10009d70(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = _malloc(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    _free(param_1);
    return (undefined4 *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (param_2 < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_10005950(9);
        local_c = HeapReAlloc(DAT_1000e4d4,0,param_1,param_2);
      }
      else {
        if (param_2 < DAT_1000d14c) {
          iVar3 = FUN_10008560(local_4,local_8,pbVar2,param_2 >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(param_2 >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (param_2 <= (uint)*pbVar2 << 4) {
                uVar5 = param_2;
              }
              puVar1 = param_1;
              puVar6 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar6 = *puVar1;
                puVar1 = puVar1 + 1;
                puVar6 = puVar6 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
                puVar1 = (undefined4 *)((int)puVar1 + 1);
                puVar6 = (undefined4 *)((int)puVar6 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = param_1;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_1000e4d4,0,param_2);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (param_2 <= (uint)*pbVar2 << 4) {
              uVar5 = param_2;
            }
            puVar1 = param_1;
            puVar6 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar6 = *puVar1;
              puVar1 = puVar1 + 1;
              puVar6 = puVar6 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
              puVar1 = (undefined4 *)((int)puVar1 + 1);
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_10005950(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_1000d1e8 == 0)) break;
    iVar3 = __callnewh(param_2);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
  }
  return local_c;
}



/* ==== __msize @ 10009f40 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 10009f40-10009fa5
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_10005950(9);
    return (uint)bVar1 << 4;
  }
  FUN_10005950(9);
  SVar3 = HeapSize(DAT_1000e4d4,0,_Memory);
  return SVar3;
}



/* ==== _raise @ 10009fb0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10009fb0-1000a08b;1000a08f-1000a157
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000a08c-1000a08e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_1000d224;
    pcVar6 = DAT_1000d224;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_1000a048;
  case 0xf:
    local_c = &DAT_1000d230;
    pcVar6 = DAT_1000d230;
    break;
  case 0x15:
    local_c = &DAT_1000d228;
    pcVar6 = DAT_1000d228;
    break;
  case 0x16:
    local_c = &DAT_1000d22c;
    pcVar6 = DAT_1000d22c;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_1000a048:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_10005950(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_10005950(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_1000a0bf;
    }
  }
  else {
LAB_1000a0bf:
    if (_SigNum == 8) {
      if (DAT_1000d1d8 < DAT_1000d1dc + DAT_1000d1d8) {
        iVar4 = DAT_1000d1d8 * 0xc;
        iVar5 = DAT_1000d1d8;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1000d1dc + DAT_1000d1d8);
      }
      goto LAB_1000a106;
    }
  }
  *local_c = 0;
LAB_1000a106:
  if (bVar1) {
    FUN_10005950(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 1000a190 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 1000a190-1000a1c0
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_1000d1e4 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== __setmode_lk @ 1000a1d0 ==== 
 * signature: int __cdecl __setmode_lk(uint param_1, int param_2)
 * body: 1000a1d0-1000a238
 * note: Library Function - Single Match  __setmode_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setmode_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmode_lk(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  byte bVar4;
  
  pbVar1 = (byte *)(*(int *)((int)&DAT_1000e3d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  bVar2 = *pbVar1;
  if (param_2 == 0x8000) {
    bVar4 = bVar2 & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      piVar3 = FUN_10006e70();
      *piVar3 = 0x16;
      return -1;
    }
    bVar4 = bVar2 | 0x80;
  }
  *pbVar1 = bVar4;
  return (-(uint)((bVar2 & 0x80) == 0) & 0x4000) + 0x4000;
}



/* ==== FUN_1000a240 @ 1000a240 ==== 
 * signature: undefined __stdcall FUN_1000a240(void)
 * body: 1000a240-1000a26e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000a240(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000a270 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000a270-1000a275
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000a270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



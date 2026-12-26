
/* ==== FUN_100031e0 @ 100031e0 ==== 
 * signature: uint __stdcall FUN_100031e0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100031e0-100033b3
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_100031e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  char **ppcStack_d8;
  undefined4 uStack_d4;
  int **ppiStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  char **ppcStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int local_14 [5];
  
  local_14[1] = 0xbcc00e6a;
  local_14[2] = 0x11cfb303;
  local_14[3] = 0x83294;
  local_14[4] = 0xc30d1607;
  piStack_28 = local_14;
  puStack_2c = &DAT_10008190;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  puStack_30 = &DAT_10008300;
  uStack_34 = param_3;
  piStack_38 = param_2;
  piStack_3c = (int *)0x10003228;
  uVar2 = (*pcVar1)();
  if (uVar2 == 0) {
    piStack_3c = (int *)&DAT_10009110;
    uStack_40 = 0;
    pcStack_44 = s_Targa_10009108;
    uStack_48 = 9;
    piStack_4c = piStack_28;
    piStack_50 = (int *)0x10003248;
    uVar2 = (**(code **)(*piStack_28 + 0x18))();
    if (uVar2 == 0) {
      piStack_50 = (int *)s_FileExts_100090fc;
      uStack_54 = 0;
      pcStack_58 = s___tga_100090f4;
      uStack_5c = 9;
      piStack_60 = piStack_3c;
      piStack_64 = (int *)0x10003268;
      uVar2 = (**(code **)(*piStack_3c + 0x18))();
      if (uVar2 == 0) {
        piStack_64 = (int *)s_FileTypes_100090e8;
        uStack_68 = 0;
        puStack_6c = &DAT_100090e0;
        uStack_70 = 9;
        piStack_74 = piStack_50;
        piStack_78 = (int *)0x10003288;
        uVar2 = (**(code **)(*piStack_50 + 0x18))();
        if (uVar2 == 0) {
          piStack_78 = (int *)s_MimeType_100090d4;
          uStack_7c = 0;
          pcStack_80 = s_image_tga_100090c8;
          uStack_84 = 9;
          piStack_88 = piStack_64;
          piStack_8c = (int *)0x100032a8;
          uVar2 = (**(code **)(*piStack_64 + 0x18))();
          if (uVar2 == 0) {
            piStack_8c = (int *)s_MacScrapTypes_100090b8;
            uStack_90 = 0;
            puStack_94 = &DAT_100090e0;
            uStack_98 = 9;
            piStack_9c = piStack_78;
            pcStack_a0 = (char *)0x100032c8;
            uVar2 = (**(code **)(*piStack_78 + 0x18))();
            if (uVar2 == 0) {
              pcStack_a0 = s_Format_100090b0;
              uStack_a4 = 0;
              pcStack_a8 = s_kMoaCfFormat_TGA_1000906c;
              uStack_ac = 9;
              piStack_b0 = piStack_8c;
              ppcStack_b4 = (char **)0x100032e8;
              uVar2 = (**(code **)(*piStack_8c + 0x18))();
              if (uVar2 == 0) {
                ppcStack_b4 = &pcStack_a0;
                puStack_b8 = &DAT_100081b0;
                puStack_bc = &DAT_10008300;
                uStack_c0 = param_3;
                piStack_c4 = param_2;
                piStack_c8 = (int *)0x10003303;
                uVar2 = (*pcVar1)();
                if (uVar2 == 0) {
                  ppiStack_d0 = &piStack_b0;
                  piStack_c8 = (int *)s_ProvidedReceptors_1000909c;
                  uStack_cc = 0x10;
                  uStack_d4 = 8;
                  ppcStack_d8 = ppcStack_b4;
                  pcStack_dc = (char *)0x10003323;
                  uVar2 = (**(code **)(*ppcStack_b4 + 0x18))();
                  if (uVar2 == 0) {
                    iStack_e4 = (int)&uStack_cc + 3;
                    pcStack_dc = s_HasUI_10009094;
                    uStack_e0 = 1;
                    uStack_cc = CONCAT13(1,(undefined3)uStack_cc);
                    uStack_e8 = 6;
                    piStack_ec = piStack_c8;
                    uVar2 = (**(code **)(*piStack_c8 + 0x18))();
                    if (uVar2 == 0) {
                      uVar2 = (*pcVar1)();
                      if (uVar2 == 0) {
                        uVar2 = (**(code **)(pcStack_dc + 0x18))(&pcStack_dc,8,&piStack_ec,0x10);
                        if (uVar2 == 0) {
                          uVar2 = (**(code **)(s_UnderstoodReceptors_10009080._0_4_ + 0x18))
                                            (s_UnderstoodReceptors_10009080,6,&stack0xfffffefb,1,
                                             s_HasUI_10009094);
                          uVar2 = (uVar2 == 0) - 1 & uVar2;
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
  return uVar2;
}




/* ==== FUN_10001890 @ 10001890 ==== 
 * signature: int __stdcall FUN_10001890(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001890-10001d90
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10001890(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  char **ppcStack_2dc;
  undefined4 uStack_2d8;
  char ***pppcStack_2d4;
  undefined4 uStack_2d0;
  char *pcStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  char **ppcStack_2b8;
  char **ppcStack_2b4;
  undefined4 uStack_2b0;
  char ***pppcStack_2ac;
  undefined4 uStack_2a8;
  char *pcStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  undefined *puStack_298;
  undefined *puStack_294;
  char **ppcStack_290;
  char **ppcStack_28c;
  undefined4 uStack_288;
  int **ppiStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  undefined *puStack_270;
  undefined *puStack_26c;
  char **ppcStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  char *pcStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined *puStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined *puStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined *puStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  char **ppcStack_200;
  undefined4 uStack_1fc;
  undefined *puStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined *puStack_1e4;
  undefined *puStack_1e0;
  char **ppcStack_1dc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  char *pcStack_1d0;
  undefined4 uStack_1cc;
  char *pcStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined *puStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined *puStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined *puStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  char *pcStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  char **ppcStack_174;
  undefined4 uStack_170;
  undefined *puStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined *puStack_154;
  char **ppcStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  char *pcStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  char *pcStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  char **ppcStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  char **ppcStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int local_24 [9];
  
  piStack_38 = local_24;
  puStack_3c = &DAT_1000d190;
  puStack_40 = &DAT_1000d320;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_44 = param_3;
  piStack_48 = param_2;
  piStack_4c = (int *)0x100018b9;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    piStack_4c = (int *)&DAT_1000f110;
    uStack_50 = 0;
    puStack_54 = &DAT_1000f118;
    uStack_58 = 9;
    piStack_5c = piStack_38;
    piStack_60 = (int *)0x100018d9;
    iVar2 = (**(code **)(*piStack_38 + 0x18))();
    if (iVar2 == 0) {
      piStack_60 = (int *)s_Format_1000f0f4;
      uStack_64 = 0;
      pcStack_68 = s_kMoaCfFormat_WMF_1000f0fc;
      uStack_6c = 9;
      piStack_70 = piStack_4c;
      piStack_74 = (int *)0x100018f9;
      iVar2 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar2 == 0) {
        piStack_74 = (int *)s_FileCreator_1000f0e0;
        uStack_78 = 0;
        puStack_7c = &DAT_1000f0ec;
        uStack_80 = 9;
        piStack_84 = piStack_60;
        piStack_88 = (int *)0x10001919;
        iVar2 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar2 == 0) {
          piStack_88 = (int *)s_FileTypes_1000f0d4;
          uStack_8c = 0;
          puStack_90 = &DAT_1000f0ec;
          uStack_94 = 9;
          piStack_98 = piStack_74;
          piStack_9c = (int *)0x10001939;
          iVar2 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar2 == 0) {
            piStack_9c = (int *)s_MacScrapTypes_1000f0c4;
            uStack_a0 = 0;
            puStack_a4 = &DAT_1000f0ec;
            uStack_a8 = 9;
            piStack_ac = piStack_88;
            pcStack_b0 = (char *)0x10001959;
            iVar2 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar2 == 0) {
              pcStack_b0 = s_FileExts_1000f0b0;
              uStack_b4 = 0;
              pcStack_b8 = s___wmf_1000f0bc;
              uStack_bc = 9;
              piStack_c0 = piStack_9c;
              ppcStack_c4 = (char **)0x10001979;
              iVar2 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar2 == 0) {
                ppcStack_c4 = &pcStack_b0;
                puStack_c8 = &DAT_1000d190;
                puStack_cc = &DAT_1000d330;
                uStack_d0 = param_3;
                piStack_d4 = param_2;
                piStack_d8 = (int *)0x10001994;
                iVar2 = (*pcVar1)();
                if (iVar2 == 0) {
                  piStack_d8 = (int *)&DAT_1000f110;
                  uStack_dc = 0;
                  puStack_e0 = &DAT_1000f0ac;
                  uStack_e4 = 9;
                  ppcStack_e8 = ppcStack_c4;
                  piStack_ec = (int *)0x100019b4;
                  iVar2 = (**(code **)(*ppcStack_c4 + 0x18))();
                  if (iVar2 == 0) {
                    piStack_ec = (int *)s_Format_1000f0f4;
                    uStack_f0 = 0;
                    pcStack_f4 = s_kMoaCfFormat_PCD_1000f098;
                    uStack_f8 = 9;
                    piStack_fc = piStack_d8;
                    piStack_100 = (int *)0x100019d4;
                    iVar2 = (**(code **)(*piStack_d8 + 0x18))();
                    if (iVar2 == 0) {
                      piStack_100 = (int *)s_FileCreator_1000f0e0;
                      uStack_104 = 0;
                      puStack_108 = &DAT_1000f0ec;
                      uStack_10c = 9;
                      piStack_110 = piStack_ec;
                      piStack_114 = (int *)0x100019f4;
                      iVar2 = (**(code **)(*piStack_ec + 0x18))();
                      if (iVar2 == 0) {
                        piStack_114 = (int *)s_FileTypes_1000f0d4;
                        uStack_118 = 0;
                        puStack_11c = &DAT_1000f0ec;
                        uStack_120 = 9;
                        piStack_124 = piStack_100;
                        piStack_128 = (int *)0x10001a14;
                        iVar2 = (**(code **)(*piStack_100 + 0x18))();
                        if (iVar2 == 0) {
                          piStack_128 = (int *)s_MacScrapTypes_1000f0c4;
                          uStack_12c = 0;
                          puStack_130 = &DAT_1000f0ec;
                          uStack_134 = 9;
                          piStack_138 = piStack_114;
                          pcStack_13c = (char *)0x10001a34;
                          iVar2 = (**(code **)(*piStack_114 + 0x18))();
                          if (iVar2 == 0) {
                            pcStack_13c = s_FileExts_1000f0b0;
                            uStack_140 = 0;
                            pcStack_144 = s___pcd_1000f090;
                            uStack_148 = 9;
                            piStack_14c = piStack_128;
                            ppcStack_150 = (char **)0x10001a54;
                            iVar2 = (**(code **)(*piStack_128 + 0x18))();
                            if (iVar2 == 0) {
                              ppcStack_150 = &pcStack_13c;
                              puStack_154 = &DAT_1000d190;
                              puStack_158 = &DAT_1000d340;
                              uStack_15c = param_3;
                              piStack_160 = param_2;
                              piStack_164 = (int *)0x10001a6f;
                              iVar2 = (*pcVar1)();
                              if (iVar2 == 0) {
                                piStack_164 = (int *)&DAT_1000f110;
                                uStack_168 = 0;
                                puStack_16c = &DAT_1000f08c;
                                uStack_170 = 9;
                                ppcStack_174 = ppcStack_150;
                                piStack_178 = (int *)0x10001a8f;
                                iVar2 = (**(code **)(*ppcStack_150 + 0x18))();
                                if (iVar2 == 0) {
                                  piStack_178 = (int *)s_Format_1000f0f4;
                                  uStack_17c = 0;
                                  pcStack_180 = s_kMoaCfFormat_PCX_1000f078;
                                  uStack_184 = 9;
                                  piStack_188 = piStack_164;
                                  piStack_18c = (int *)0x10001aaf;
                                  iVar2 = (**(code **)(*piStack_164 + 0x18))();
                                  if (iVar2 == 0) {
                                    piStack_18c = (int *)s_FileCreator_1000f0e0;
                                    uStack_190 = 0;
                                    puStack_194 = &DAT_1000f0ec;
                                    uStack_198 = 9;
                                    piStack_19c = piStack_178;
                                    piStack_1a0 = (int *)0x10001acf;
                                    iVar2 = (**(code **)(*piStack_178 + 0x18))();
                                    if (iVar2 == 0) {
                                      piStack_1a0 = (int *)s_FileTypes_1000f0d4;
                                      uStack_1a4 = 0;
                                      puStack_1a8 = &DAT_1000f0ec;
                                      uStack_1ac = 9;
                                      piStack_1b0 = piStack_18c;
                                      piStack_1b4 = (int *)0x10001aef;
                                      iVar2 = (**(code **)(*piStack_18c + 0x18))();
                                      if (iVar2 == 0) {
                                        piStack_1b4 = (int *)s_MacScrapTypes_1000f0c4;
                                        uStack_1b8 = 0;
                                        puStack_1bc = &DAT_1000f0ec;
                                        uStack_1c0 = 9;
                                        piStack_1c4 = piStack_1a0;
                                        pcStack_1c8 = (char *)0x10001b0f;
                                        iVar2 = (**(code **)(*piStack_1a0 + 0x18))();
                                        if (iVar2 == 0) {
                                          pcStack_1c8 = s_FileExts_1000f0b0;
                                          uStack_1cc = 0;
                                          pcStack_1d0 = s___pcx_1000f070;
                                          uStack_1d4 = 9;
                                          piStack_1d8 = piStack_1b4;
                                          ppcStack_1dc = (char **)0x10001b2f;
                                          iVar2 = (**(code **)(*piStack_1b4 + 0x18))();
                                          if (iVar2 == 0) {
                                            ppcStack_1dc = &pcStack_1c8;
                                            puStack_1e0 = &DAT_1000d190;
                                            puStack_1e4 = &DAT_1000d350;
                                            uStack_1e8 = param_3;
                                            piStack_1ec = param_2;
                                            piStack_1f0 = (int *)0x10001b4a;
                                            iVar2 = (*pcVar1)();
                                            if (iVar2 == 0) {
                                              piStack_1f0 = (int *)&DAT_1000f110;
                                              uStack_1f4 = 0;
                                              puStack_1f8 = &DAT_1000f06c;
                                              uStack_1fc = 9;
                                              ppcStack_200 = ppcStack_1dc;
                                              piStack_204 = (int *)0x10001b6a;
                                              iVar2 = (**(code **)(*ppcStack_1dc + 0x18))();
                                              if (iVar2 == 0) {
                                                piStack_204 = (int *)s_Format_1000f0f4;
                                                uStack_208 = 0;
                                                pcStack_20c = s_kMoaCfFormat_EPS_1000f058;
                                                uStack_210 = 9;
                                                piStack_214 = piStack_1f0;
                                                piStack_218 = (int *)0x10001b8a;
                                                iVar2 = (**(code **)(*piStack_1f0 + 0x18))();
                                                if (iVar2 == 0) {
                                                  piStack_218 = (int *)s_FileCreator_1000f0e0;
                                                  uStack_21c = 0;
                                                  puStack_220 = &DAT_1000f0ec;
                                                  uStack_224 = 9;
                                                  piStack_228 = piStack_204;
                                                  piStack_22c = (int *)0x10001baa;
                                                  iVar2 = (**(code **)(*piStack_204 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    piStack_22c = (int *)s_FileTypes_1000f0d4;
                                                    uStack_230 = 0;
                                                    puStack_234 = &DAT_1000f0ec;
                                                    uStack_238 = 9;
                                                    piStack_23c = piStack_218;
                                                    piStack_240 = (int *)0x10001bca;
                                                    iVar2 = (**(code **)(*piStack_218 + 0x18))();
                                                    if (iVar2 == 0) {
                                                      piStack_240 = (int *)s_MacScrapTypes_1000f0c4;
                                                      uStack_244 = 0;
                                                      puStack_248 = &DAT_1000f0ec;
                                                      uStack_24c = 9;
                                                      piStack_250 = piStack_22c;
                                                      pcStack_254 = (char *)0x10001bea;
                                                      iVar2 = (**(code **)(*piStack_22c + 0x18))();
                                                      if (iVar2 == 0) {
                                                        pcStack_254 = s_FileExts_1000f0b0;
                                                        uStack_258 = 0;
                                                        pcStack_25c = s___eps_1000f050;
                                                        uStack_260 = 9;
                                                        piStack_264 = piStack_240;
                                                        ppcStack_268 = (char **)0x10001c0a;
                                                        iVar2 = (**(code **)(*piStack_240 + 0x18))()
                                                        ;
                                                        if (iVar2 == 0) {
                                                          ppcStack_268 = &pcStack_254;
                                                          puStack_26c = &DAT_1000d1a0;
                                                          puStack_270 = &DAT_1000d320;
                                                          uStack_274 = param_3;
                                                          piStack_278 = param_2;
                                                          pcStack_27c = (char *)0x10001c25;
                                                          iVar2 = (*pcVar1)();
                                                          if (iVar2 == 0) {
                                                            piStack_264 = (int *)0xbcc00e6a;
                                                            pcStack_27c = 
                                                  s_UnderstoodReceptors_1000f03c;
                                                  uStack_260 = 0x11cfb303;
                                                  uStack_280 = 0x10;
                                                  pcStack_25c = (char *)0x83294;
                                                  uStack_258 = 0xc30d1607;
                                                  ppiStack_284 = &piStack_264;
                                                  uStack_288 = 8;
                                                  ppcStack_28c = ppcStack_268;
                                                  ppcStack_290 = (char **)0x10001c68;
                                                  iVar2 = (**(code **)(*ppcStack_268 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    ppcStack_290 = &pcStack_27c;
                                                    puStack_294 = &DAT_1000d1a0;
                                                    puStack_298 = &DAT_1000d330;
                                                    uStack_29c = param_3;
                                                    piStack_2a0 = param_2;
                                                    pcStack_2a4 = (char *)0x10001c83;
                                                    iVar2 = (*pcVar1)();
                                                    if (iVar2 == 0) {
                                                      ppcStack_28c = (char **)0xbcc00e6a;
                                                      pcStack_2a4 = s_UnderstoodReceptors_1000f03c;
                                                      uStack_288 = 0x11cfb303;
                                                      uStack_2a8 = 0x10;
                                                      ppiStack_284 = (int **)0x83294;
                                                      uStack_280 = 0xc30d1607;
                                                      pppcStack_2ac = &ppcStack_28c;
                                                      uStack_2b0 = 8;
                                                      ppcStack_2b4 = ppcStack_290;
                                                      ppcStack_2b8 = (char **)0x10001cc6;
                                                      iVar2 = (**(code **)(*ppcStack_290 + 0x18))();
                                                      if (iVar2 == 0) {
                                                        ppcStack_2b8 = &pcStack_2a4;
                                                        puStack_2bc = &DAT_1000d1a0;
                                                        puStack_2c0 = &DAT_1000d340;
                                                        uStack_2c4 = param_3;
                                                        piStack_2c8 = param_2;
                                                        pcStack_2cc = (char *)0x10001ce1;
                                                        iVar2 = (*pcVar1)();
                                                        if (iVar2 == 0) {
                                                          ppcStack_2b4 = (char **)0xbcc00e6a;
                                                          pcStack_2cc = 
                                                  s_UnderstoodReceptors_1000f03c;
                                                  uStack_2b0 = 0x11cfb303;
                                                  uStack_2d0 = 0x10;
                                                  pppcStack_2ac = (char ***)0x83294;
                                                  uStack_2a8 = 0xc30d1607;
                                                  pppcStack_2d4 = &ppcStack_2b4;
                                                  uStack_2d8 = 8;
                                                  ppcStack_2dc = ppcStack_2b8;
                                                  iVar2 = (**(code **)(*ppcStack_2b8 + 0x18))();
                                                  if (iVar2 == 0) {
                                                    iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d350,
                                                                      &DAT_1000d1a0);
                                                    if (iVar2 == 0) {
                                                      ppcStack_2dc = (char **)0xbcc00e6a;
                                                      uStack_2d8 = 0x11cfb303;
                                                      pppcStack_2d4 = (char ***)0x83294;
                                                      uStack_2d0 = 0xc30d1607;
                                                      iVar2 = (**(code **)(pcStack_2cc + 0x18))
                                                                        (&pcStack_2cc,8,
                                                                         &ppcStack_2dc,0x10,
                                                                                                                                                  
                                                  s_UnderstoodReceptors_1000f03c);
                                                  if (iVar2 == 0) {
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
  return iVar2;
}



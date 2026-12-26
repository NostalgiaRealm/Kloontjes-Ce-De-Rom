
/* ==== FUN_10007000 @ 10007000 ==== 
 * signature: int __stdcall FUN_10007000(int param_1)
 * body: 10007000-100073d8
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10007000(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  char *pcStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  char *pcStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  char **ppcStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  undefined *puStack_198;
  undefined *puStack_194;
  char **ppcStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int **ppiStack_184;
  int iStack_180;
  char *pcStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  char **ppcStack_170;
  int iStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char *pcStack_15c;
  int iStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  int iStack_144;
  int *piStack_140;
  undefined **ppuStack_13c;
  undefined4 uStack_138;
  char *pcStack_134;
  int iStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined *puStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  char *pcStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined *puStack_94;
  undefined *puStack_90;
  int *piStack_8c;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  int iStack_78;
  int *piStack_c;
  
  iStack_78 = 0x10007033;
  piVar1 = FUN_10022c10(*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  iStack_78 = 6;
  piStack_80 = (int *)0x10007044;
  piStack_7c = piVar1;
  (**(code **)(*piVar1 + 0xc))();
  uStack_84 = 0x10007056;
  piStack_80 = piVar1;
  (**(code **)(*piVar1 + 8))();
  piStack_8c = (int *)0x100070b6;
  piStack_7c = (int *)(**(code **)(*piStack_c + 0x18))();
  piStack_8c = &iStack_78;
  puStack_90 = &DAT_100332e8;
  puStack_94 = &DAT_10033678;
  piStack_a0 = (int *)0x100070d0;
  iVar2 = (**(code **)(*piStack_c + 0x1c))();
  if (iVar2 == 0) {
    piStack_a0 = (int *)s_symbolString_10035100;
    iStack_a4 = 0;
    pcStack_a8 = s_alpha_1003514c;
    uStack_ac = 9;
    piStack_b0 = piStack_8c;
    piStack_b4 = (int *)0x100070f4;
    puStack_90 = (undefined *)iVar2;
    iVar2 = (**(code **)(*piStack_8c + 0x18))();
    if (iVar2 == 0) {
      piStack_b4 = (int *)s_displayNameString_100350ec;
      iStack_b8 = 0;
      pcStack_bc = s_AlphaMania_10035140;
      uStack_c0 = 9;
      piStack_c4 = piStack_a0;
      piStack_c8 = (int *)0x10007118;
      iStack_a4 = iVar2;
      iVar2 = (**(code **)(*piStack_a0 + 0x18))();
      if (iVar2 == 0) {
        piStack_c8 = (int *)s_displayCategoryString_100350d4;
        iStack_cc = 0;
        pcStack_d0 = s_Media_Lab_Media_10035130;
        uStack_d4 = 9;
        piStack_d8 = piStack_b4;
        piStack_dc = (int *)0x1000713c;
        iStack_b8 = iVar2;
        iVar2 = (**(code **)(*piStack_b4 + 0x18))();
        if (iVar2 == 0) {
          piStack_e4 = &iStack_b8;
          piStack_dc = (int *)s_actorType_100350c8;
          iStack_e0 = 4;
          uStack_e8 = 3;
          piStack_ec = piStack_c8;
          piStack_f0 = (int *)0x10007160;
          iStack_cc = iVar2;
          iVar2 = (**(code **)(*piStack_c8 + 0x18))();
          if (iVar2 == 0) {
            puStack_f8 = &uStack_d4;
            piStack_f0 = (int *)s_assetCaps_100350bc;
            iStack_f4 = 4;
            uStack_fc = 8;
            piStack_100 = piStack_dc;
            puStack_104 = (undefined *)0x10007184;
            iStack_e0 = iVar2;
            iVar2 = (**(code **)(*piStack_dc + 0x18))();
            if (iVar2 == 0) {
              puStack_104 = &DAT_100350b8;
              piStack_dc = (int *)0x0;
              iStack_f4 = iVar2;
              iVar2 = (**(code **)(*piStack_f0 + 0x18))();
              if (iVar2 == 0) {
                uStack_128 = 0x100071d4;
                FUN_1000cf70(*(int **)(*(int *)(param_1 + 4) + 8));
                uStack_128 = 0x100071ec;
                FUN_1000cf70(*(int **)(*(int *)(param_1 + 4) + 8));
                piStack_12c = (int *)0x10007202;
                iVar2 = (**(code **)(*piStack_c + 0x1c))();
                if (iVar2 == 0) {
                  piStack_12c = (int *)s_symbolString_10035100;
                  iStack_130 = 0;
                  pcStack_134 = s_nullfx_100350b0;
                  uStack_138 = 9;
                  piStack_140 = (int *)0x10007226;
                  ppuStack_13c = &puStack_104;
                  iVar2 = (**(code **)(puStack_104 + 0x18))();
                  if (iVar2 == 0) {
                    piStack_140 = (int *)s_displayNameString_100350ec;
                    iStack_144 = 0;
                    pcStack_148 = s_Null_Effect_100350a4;
                    uStack_14c = 9;
                    piStack_150 = piStack_12c;
                    piStack_154 = (int *)0x1000724a;
                    iStack_130 = iVar2;
                    iVar2 = (**(code **)(*piStack_12c + 0x18))();
                    if (iVar2 == 0) {
                      piStack_154 = (int *)s_Interface_Movie_1003508c;
                      iStack_158 = 0;
                      pcStack_15c = s_Set_FX_1003509c;
                      uStack_160 = 9;
                      piStack_164 = piStack_140;
                      piStack_168 = (int *)0x1000726e;
                      iStack_144 = iVar2;
                      iVar2 = (**(code **)(*piStack_140 + 0x18))();
                      if (iVar2 == 0) {
                        ppcStack_170 = &pcStack_148;
                        piStack_168 = (int *)s_Architecture_Version_10035074;
                        iStack_16c = 0;
                        pcStack_148 = (char *)0x1;
                        uStack_174 = 3;
                        piStack_178 = piStack_154;
                        pcStack_17c = (char *)0x1000729a;
                        iStack_158 = iVar2;
                        iVar2 = (**(code **)(*piStack_154 + 0x18))();
                        if (iVar2 == 0) {
                          ppiStack_184 = &piStack_164;
                          pcStack_17c = s_My_Version_10035068;
                          iStack_180 = 0;
                          piStack_164 = (int *)0x1;
                          uStack_188 = 3;
                          piStack_18c = piStack_168;
                          ppcStack_190 = (char **)0x100072c6;
                          iStack_16c = iVar2;
                          iVar2 = (**(code **)(*piStack_168 + 0x18))();
                          if (iVar2 == 0) {
                            ppcStack_190 = &pcStack_17c;
                            puStack_194 = &DAT_100336c8;
                            puStack_198 = &DAT_100336e8;
                            piStack_1a4 = (int *)0x100072e8;
                            iStack_180 = iVar2;
                            iVar2 = (**(code **)(*piStack_c + 0x1c))();
                            if (iVar2 == 0) {
                              piStack_1a4 = (int *)s_symbolString_10035100;
                              iStack_1a8 = 0;
                              pcStack_1ac = s_scale_10035060;
                              uStack_1b0 = 9;
                              ppcStack_1b4 = ppcStack_190;
                              piStack_1b8 = (int *)0x1000730c;
                              puStack_194 = (undefined *)iVar2;
                              iVar2 = (**(code **)(*ppcStack_190 + 0x18))();
                              if (iVar2 == 0) {
                                piStack_1b8 = (int *)s_displayNameString_100350ec;
                                iStack_1bc = 0;
                                pcStack_1c0 = s_Scale_10035058;
                                uStack_1c4 = 9;
                                piStack_1c8 = piStack_1a4;
                                piStack_1cc = (int *)0x10007330;
                                iStack_1a8 = iVar2;
                                iVar2 = (**(code **)(*piStack_1a4 + 0x18))();
                                if (iVar2 == 0) {
                                  piStack_1cc = (int *)s_Interface_Movie_1003508c;
                                  iStack_1d0 = 0;
                                  pcStack_1d4 = s_Set_FX_1003509c;
                                  uStack_1d8 = 9;
                                  piStack_1dc = piStack_1b8;
                                  iStack_1bc = iVar2;
                                  iVar2 = (**(code **)(*piStack_1b8 + 0x18))();
                                  if ((iVar2 == 0) &&
                                     (iStack_1d0 = iVar2,
                                     iVar2 = (**(code **)(*piStack_1cc + 0x18))
                                                       (piStack_1cc,3,&pcStack_1c0,0), iVar2 == 0))
                                  {
                                    piStack_1dc = (int *)0x1;
                                    iVar2 = (**(code **)(s_Architecture_Version_10035074._0_4_ +
                                                        0x18))(s_Architecture_Version_10035074,3,
                                                               &piStack_1dc,0);
                                    if (iVar2 == 0) {
                                      piStack_1dc = (int *)0x1;
                                      iVar2 = (**(code **)(s_My_Version_10035068._0_4_ + 0x18))
                                                        (s_My_Version_10035068,3,&piStack_1dc,0,
                                                         s_Changes_Alpha_10035048);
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



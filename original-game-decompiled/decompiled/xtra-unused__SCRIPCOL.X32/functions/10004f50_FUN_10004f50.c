
/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: int __stdcall FUN_10004f50(int param_1, int param_2)
 * body: 10004f50-10005d55
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10004f50(int param_1,int param_2)

{
  int **ppiVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  int iVar9;
  int unaff_EBP;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  char *pcVar18;
  int *piStack_18c;
  int **ppiStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint ***pppuStack_178;
  uint **ppuStack_174;
  uint **ppuStack_170;
  uint **ppuStack_16c;
  int *piStack_168;
  uint **ppuStack_164;
  uint **ppuStack_160;
  int *piStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  uint *puStack_150;
  int *piStack_14c;
  uint *puStack_148;
  uint *puStack_144;
  uint **ppuVar19;
  uint uStack_130;
  uint *puStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint *puStack_120;
  int local_11c;
  uint uStack_118;
  uint uStack_114;
  uint auStack_110 [3];
  uint auStack_104 [65];
  
  iVar9 = 0;
  uStack_130 = (uint)(ushort)uStack_130;
  _DAT_10015824 = 0;
  local_11c = 0;
  _DAT_10015820 = 0;
  DAT_10015822 = 0;
  _DAT_1001582a = 0;
  DAT_10015823 = 0;
  _DAT_10015828 = 0;
  DAT_1001218c = 1;
  _DAT_10015826 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    puStack_144 = (uint *)(param_2 + 0xc);
    puStack_148 = (uint *)s_Error__no_preserved_active_movie_10012998;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_150 = (uint *)0x10004fcf;
    (**(code **)(*piStack_14c + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_10005077:
    if (DAT_1001218c != 0) {
      _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
      _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
      puStack_144 = auStack_104;
      puStack_148 = (uint *)&DAT_100156a0;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x100050ae;
      iVar6 = (**(code **)(*piStack_14c + 0x28))();
      if (iVar6 == 0) {
        if (auStack_104[0] == 10) goto LAB_100050f3;
        puStack_148 = (uint *)s_Error__argument_1_not_a_property_100139a0;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        puStack_148 = (uint *)s_Error__can_t_identify_argument_1_100139d0;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      puStack_144 = (uint *)(param_2 + 0xc);
      DAT_1001218c = 0;
      puStack_150 = (uint *)0x100050f3;
      (**(code **)(*piStack_14c + 100))();
      goto LAB_100050f3;
    }
LAB_100053da:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xd0);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005406;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 != 0) goto LAB_10005637;
      puStack_144 = &uStack_118;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_148 = &uStack_124;
      puStack_150 = (uint *)0x10005426;
      iVar6 = (**(code **)(*piStack_14c + 0x28))();
      if (iVar6 == 0) {
        if (uStack_124 == 7) {
          puStack_150 = &uStack_130;
          puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
          puStack_158 = (uint *)0x10005481;
          iVar6 = (**(code **)(*puStack_154 + 0x14))();
          if (iVar6 != 3) {
            puStack_154 = (uint *)s_Error__argument_1__color_not_an___10013718;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000549f;
          }
        }
        else {
          puStack_154 = (uint *)s_Error__argument_1__color_not_a_l_10013750;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000549f:
          puStack_150 = (uint *)(param_2 + 0xc);
          DAT_1001218c = 0;
          piStack_15c = (int *)0x100054a5;
          (**(code **)(*puStack_158 + 100))();
        }
        if (DAT_1001218c != 0) {
          iVar6 = 1;
          do {
            if (DAT_1001218c != 0) {
              puStack_150 = auStack_110;
              piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x34);
              puStack_158 = &uStack_130;
              ppuStack_160 = (uint **)0x100054db;
              puStack_154 = (uint *)iVar6;
              iVar9 = (**(code **)(*piStack_15c + 0x18))();
              if (iVar9 == 0) {
                ppuStack_160 = (uint **)&stack0xfffffecc;
                piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_164 = &puStack_120;
                ppuStack_16c = (uint **)0x1000551b;
                iVar8 = (**(code **)(*piStack_168 + 0x28))();
                if (iVar8 == 0) {
                  if (unaff_EBP != 1) {
                    ppuStack_170 = (uint **)s_Error__argument_1__color_compone_10013650;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  ppuStack_16c = &puStack_150;
                  ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                  ppuStack_170 = &puStack_12c;
                  pppuStack_178 = (uint ***)0x10005578;
                  iVar9 = (*(code *)(*ppuStack_174)[0xd])();
                  if (iVar9 != 0) {
                    ppuStack_170 = (uint **)s_Error__trouble_converting_argume_100135fc;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  if (((int)puStack_150 < 0) || (0xffff < (int)puStack_150)) {
                    ppuStack_170 = (uint **)s_Error__argument_1__color_compone_100135bc;
                    ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                    goto LAB_10005605;
                  }
                  puStack_144 = (uint *)0x1;
                  puStack_158 = (uint *)((uint)puStack_158 | 0x80000);
                  uVar5 = SUB42(puStack_150,0);
                  uVar2 = uVar5;
                  uVar3 = _DAT_10015828;
                  uVar4 = _DAT_1001582a;
                  if (((iVar6 != 1) && (uVar2 = _DAT_10015826, uVar3 = uVar5, iVar6 != 2)) &&
                     (uVar3 = _DAT_10015828, uVar4 = uVar5, iVar6 != 3)) {
                    uVar4 = _DAT_1001582a;
                  }
                }
                else {
                  ppuStack_170 = (uint **)s_Error__trouble_identifying_type_o_1001368c;
                  ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
LAB_10005605:
                  ppuStack_16c = (uint **)(param_2 + 0xc);
                  DAT_1001218c = 0;
                  pppuStack_178 = (uint ***)0x1000560b;
                  (*(code *)(*ppuStack_174)[0x19])();
                  uVar2 = _DAT_10015826;
                  uVar3 = _DAT_10015828;
                  uVar4 = _DAT_1001582a;
                }
                _DAT_1001582a = uVar4;
                _DAT_10015828 = uVar3;
                _DAT_10015826 = uVar2;
                ppuStack_16c = &puStack_12c;
                ppuStack_170 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_174 = (uint **)0x1000561c;
                (*(code *)(*ppuStack_170)[0xc])();
              }
              else {
                DAT_1001218c = 0;
                ppuStack_160 = (uint **)(param_2 + 0xc);
                ppuStack_164 = (uint **)s_Error__trouble_getting_argument_1_100136d8;
                piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                ppuStack_16c = (uint **)0x10005500;
                (**(code **)(*piStack_168 + 100))();
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
        }
      }
      else {
        DAT_1001218c = 0;
        puStack_150 = (uint *)(param_2 + 0xc);
        puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013794;
        puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
        piStack_15c = (int *)0x10005449;
        (**(code **)(*puStack_158 + 100))();
      }
      puStack_150 = &uStack_130;
      puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
      puStack_158 = (uint *)0x10005637;
      (**(code **)(*puStack_154 + 0x30))();
      goto LAB_10005637;
    }
LAB_10005755:
    if (DAT_1001218c != 0) {
      puStack_144 = auStack_104;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xe0);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005782;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_124;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = auStack_104;
        puStack_150 = (uint *)0x100057a2;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (uStack_130 == 1) {
            puStack_150 = &uStack_124;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            puStack_154 = auStack_110;
            piStack_15c = (int *)0x10005805;
            iVar9 = (**(code **)(*puStack_158 + 0x34))();
            if (iVar9 == 0) {
              puStack_148 = (uint *)((uint)puStack_148 | 0x40000);
              _DAT_10015824 = (undefined2)uStack_130;
            }
            else {
              DAT_1001218c = 0;
              piStack_15c = (int *)(param_2 + 0xc);
              ppuStack_160 = (uint **)s_Error__error_getting_integer_for_10013478;
              ppuStack_164 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
              piStack_168 = (int *)0x1000582a;
              (*(code *)(*ppuStack_164)[0x19])();
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__size_not_an_i_100134b4;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x100057ed;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_100134e4;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x100057c5;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = &local_11c;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x10005854;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_10005854;
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      puStack_144 = (uint *)(param_2 + 0xc);
      puStack_148 = (uint *)s_Error__no_preserved_castLib_10012974;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x1000500d;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c != 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
        DAT_1001218c = 0;
        puStack_144 = (uint *)(param_2 + 0xc);
        puStack_148 = (uint *)s_Error__no_preserved_member_10012de4;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_150 = (uint *)0x10005042;
        (**(code **)(*piStack_14c + 100))();
      }
      if (DAT_1001218c != 0) {
        if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
          DAT_1001218c = 0;
          puStack_144 = (uint *)(param_2 + 0xc);
          puStack_148 = (uint *)s_Error__no_preserved_styles_for_m_10012db4;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          puStack_150 = (uint *)0x10005077;
          (**(code **)(*piStack_14c + 100))();
        }
        goto LAB_10005077;
      }
    }
LAB_100050f3:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 200);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x1000511f;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_128;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = &uStack_124;
        puStack_150 = (uint *)0x1000513f;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (unaff_EBX == 7) {
            puStack_150 = &uStack_130;
            uStack_128 = 1;
            puStack_154 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
            puStack_158 = (uint *)0x100051b2;
            uStack_128 = (**(code **)(*puStack_154 + 0x14))();
            if (0 < (int)uStack_128) {
              uStack_130 = 0;
              ppuVar19 = (uint **)0x1;
              if (0 < (int)uStack_128) {
                do {
                  if (DAT_1001218c != 0) {
                    piStack_15c = &local_11c;
                    piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                    ppuStack_164 = (uint **)&stack0xfffffec4;
                    ppuStack_16c = (uint **)0x100051f7;
                    ppuStack_160 = ppuVar19;
                    iVar9 = (**(code **)(*piStack_168 + 0x18))();
                    if (iVar9 == 0) {
                      ppuStack_16c = &puStack_150;
                      ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                      ppuStack_170 = &puStack_12c;
                      pppuStack_178 = (uint ***)0x10005237;
                      iVar6 = (*(code *)(*ppuStack_174)[10])();
                      if (iVar6 == 0) {
                        if (piStack_15c != (int *)0x2) {
                          uStack_17c._0_2_ = 0x3854;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                        pppuStack_178 = &ppuStack_160;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                        uStack_17c = (int ***)&stack0xfffffec8;
                        uStack_180._0_2_ = SUB42(piVar7,0);
                        uStack_180._2_2_ = (ushort)((uint)piVar7 >> 0x10);
                        piStack_184 = (int *)0x10005294;
                        iVar9 = (**(code **)(*piVar7 + 0x38))();
                        if (iVar9 != 0) {
                          uStack_17c._0_2_ = 0x380c;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                        bVar10 = *(uint ***)(*(int *)(param_1 + 4) + 0x68) == ppuStack_160;
                        if (bVar10) {
                          DAT_10015822 = DAT_10015822 | 1;
                        }
                        bVar11 = *(uint ***)(*(int *)(param_1 + 4) + 0x6c) == ppuStack_160;
                        if (bVar11) {
                          DAT_10015822 = DAT_10015822 | 2;
                        }
                        bVar12 = *(uint ***)(*(int *)(param_1 + 4) + 0x70) == ppuStack_160;
                        if (bVar12) {
                          DAT_10015822 = DAT_10015822 | 4;
                        }
                        bVar13 = *(uint ***)(*(int *)(param_1 + 4) + 0x74) == ppuStack_160;
                        if (bVar13) {
                          DAT_10015822 = DAT_10015822 | 8;
                        }
                        bVar14 = *(uint ***)(*(int *)(param_1 + 4) + 0x78) == ppuStack_160;
                        if (bVar14) {
                          DAT_10015822 = DAT_10015822 | 0x10;
                        }
                        bVar15 = *(uint ***)(*(int *)(param_1 + 4) + 0x7c) == ppuStack_160;
                        if (bVar15) {
                          DAT_10015822 = DAT_10015822 | 0x20;
                        }
                        bVar16 = *(uint ***)(*(int *)(param_1 + 4) + 0x80) == ppuStack_160;
                        if (bVar16) {
                          DAT_10015822 = DAT_10015822 | 0x40;
                        }
                        bVar17 = *(uint ***)(*(int *)(param_1 + 4) + 0x84) == ppuStack_160;
                        if (bVar17) {
                          piStack_14c = (int *)0x1;
                        }
                        if (!bVar17 &&
                            (!bVar16 &&
                            (!bVar15 && (!bVar14 && (!bVar13 && (!bVar12 && (!bVar11 && !bVar10)))))
                            )) {
                          uStack_17c._0_2_ = 0x37cc;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          goto LAB_10005399;
                        }
                      }
                      else {
                        uStack_17c._0_2_ = 0x3894;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005399:
                        pppuStack_178 = (uint ***)(param_2 + 0xc);
                        uStack_17c._2_2_ = 0x1001;
                        DAT_1001218c = 0;
                        uStack_180._0_2_ = SUB42(piVar7,0);
                        uStack_180._2_2_ = (ushort)((uint)piVar7 >> 0x10);
                        piStack_184 = (int *)0x1000539f;
                        (**(code **)(*piVar7 + 100))();
                      }
                      pppuStack_178 = (uint ***)&stack0xfffffec8;
                      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                      uStack_17c._0_2_ = SUB42(piVar7,0);
                      uStack_17c._2_2_ = (undefined2)((uint)piVar7 >> 0x10);
                      uStack_180._0_2_ = 0x53b0;
                      uStack_180._2_2_ = 0x1000;
                      (**(code **)(*piVar7 + 0x30))();
                    }
                    else {
                      DAT_1001218c = 0;
                      ppuStack_16c = (uint **)(param_2 + 0xc);
                      ppuStack_170 = (uint **)s_Error__trouble_getting_argument_1_100138e0;
                      ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
                      pppuStack_178 = (uint ***)0x1000521c;
                      (*(code *)(*ppuStack_174)[0x19])();
                    }
                  }
                  ppuVar19 = (uint **)((int)ppuVar19 + 1);
                } while ((int)ppuVar19 <= (int)uStack_128);
              }
              if (uStack_130 == 1) {
                DAT_10015822 = 0;
              }
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__styles_not_a_l_10013924;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x1000518d;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013968;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x10005162;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = (int *)&stack0xfffffec4;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x100053da;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_100053da;
    }
LAB_10005637:
    if (DAT_1001218c != 0) {
      puStack_144 = &uStack_124;
      puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xd8);
      piStack_14c = (int *)&DAT_100156a0;
      puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
      puStack_154 = (uint *)0x10005664;
      iVar9 = (**(code **)(*puStack_150 + 0x28))();
      if (iVar9 == 0) {
        puStack_144 = &uStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puStack_148 = &uStack_124;
        puStack_150 = (uint *)0x10005684;
        iVar6 = (**(code **)(*piStack_14c + 0x28))();
        if (iVar6 == 0) {
          if (uStack_124 == 3) {
            puStack_150 = (uint *)0x100;
            puStack_154 = auStack_110;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            puStack_158 = &uStack_130;
            ppuStack_160 = (uint **)0x100056ef;
            iVar9 = (**(code **)(*piStack_15c + 0x44))();
            if (iVar9 == 0) {
              ppuStack_160 = &puStack_144;
              piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x38);
              ppuStack_164 = &puStack_120;
              ppuStack_16c = (uint **)0x1000572c;
              (**(code **)(*piStack_168 + 0xc))();
              puStack_148 = (uint *)((uint)puStack_148 | 0x10000);
              _DAT_10015820 = (undefined2)unaff_EBP;
            }
            else {
              DAT_1001218c = 0;
              ppuStack_160 = (uint **)(param_2 + 0xc);
              ppuStack_164 = (uint **)s_Error__error_getting_string_for_a_1001351c;
              piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              ppuStack_16c = (uint **)0x10005714;
              (**(code **)(*piStack_168 + 100))();
            }
          }
          else {
            DAT_1001218c = 0;
            puStack_150 = (uint *)(param_2 + 0xc);
            puStack_154 = (uint *)s_Error__argument_1__face_not_a_st_10013558;
            puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
            piStack_15c = (int *)0x100056d2;
            (**(code **)(*puStack_158 + 100))();
          }
        }
        else {
          DAT_1001218c = 0;
          puStack_150 = (uint *)(param_2 + 0xc);
          puStack_154 = (uint *)s_Error__can_t_identify_argument_1_10013584;
          puStack_158 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x100056a7;
          (**(code **)(*puStack_158 + 100))();
        }
        piStack_15c = (int *)&stack0xfffffec4;
        ppuStack_160 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_164 = (uint **)0x10005755;
        (*(code *)(*ppuStack_160)[0xc])();
      }
      goto LAB_10005755;
    }
LAB_10005854:
    if (DAT_1001218c == 0) goto LAB_10005d29;
    if (local_11c == 0) {
      DAT_1001218c = 0;
      puStack_144 = (uint *)(param_2 + 0xc);
      puStack_148 = (uint *)s_Error__no_supported_properties_p_1001342c;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      puStack_150 = (uint *)0x10005887;
      (**(code **)(*piStack_14c + 100))();
    }
  }
  if (DAT_1001218c == 0) {
    return iVar9;
  }
  puStack_144 = auStack_104;
  puStack_148 = (uint *)(*(int *)(param_1 + 4) + 0xe8);
  piStack_14c = (int *)&DAT_100156a0;
  puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x34);
  puStack_154 = (uint *)0x100058b3;
  iVar9 = (**(code **)(*puStack_150 + 0x28))();
  if (iVar9 == 0) {
    puStack_154 = (uint *)&stack0xfffffec4;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_158 = &uStack_114;
    ppuStack_160 = (uint **)0x100058f3;
    iVar6 = (**(code **)(*piStack_15c + 0x28))();
    if (iVar6 == 0) {
      if (puStack_148 == (uint *)0x7) {
        ppuStack_160 = &puStack_120;
        ppuStack_164 = *(uint ***)(*(int *)(param_1 + 4) + 0x34);
        piStack_168 = (int *)0x10005957;
        puStack_144 = (uint *)(*(code *)(*ppuStack_164)[5])();
        if ((int)puStack_144 < 1) {
          DAT_1001218c = 0;
          ppuStack_16c = (uint **)(param_2 + 0xc);
          ppuStack_170 = (uint **)s_Error__argument_1__characterRuns_10013338;
          ppuStack_174 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
          pppuStack_178 = (uint ***)0x1000597e;
          (*(code *)(*ppuStack_174)[0x19])();
        }
        else {
          DAT_100156a8 = param_1;
          DAT_100156ac = param_2;
          ppuVar19 = (uint **)0x1;
          puStack_150 = *(uint **)(*(int *)(param_1 + 4) + 0x44);
          if (0 < (int)puStack_144) {
            do {
              if (DAT_1001218c != 0) {
                ppuStack_16c = (uint **)&piStack_14c;
                ppuStack_174 = &puStack_12c;
                pppuStack_178 = *(uint ****)(*(int *)(param_1 + 4) + 0x34);
                uStack_17c._0_2_ = 0x59d5;
                uStack_17c._2_2_ = 0x1000;
                ppuStack_170 = ppuVar19;
                iVar9 = (*(code *)(*pppuStack_178)[6])();
                if (iVar9 == 0) {
                  uStack_17c = (int ***)&ppuStack_164;
                  piStack_184 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  uStack_180 = &piStack_15c;
                  ppiStack_188 = (int **)0x10005a11;
                  iVar6 = (**(code **)(*piStack_184 + 0x28))();
                  if (iVar6 == 0) {
                    if (ppuStack_170 == (uint **)0x7) {
                      ppiStack_188 = &piStack_168;
                      piStack_18c = *(int **)(*(int *)(param_1 + 4) + 0x34);
                      iVar6 = (**(code **)(*piStack_18c + 0x14))();
                      if (iVar6 == 2) {
                        iVar6 = 1;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                        iVar9 = (**(code **)(*piVar7 + 0x18))(piVar7,&ppuStack_170,1,&ppuStack_164);
                        if (iVar9 == 0) {
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          iVar8 = (**(code **)(*piVar7 + 0x28))(piVar7,&ppuStack_174,&ppiStack_188);
                          if (iVar8 == 0) {
                            if (iVar6 != 1) {
                              pcVar18 = s_Error__argument_1__characterRuns_100130d4;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              goto LAB_10005b50;
                            }
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            iVar9 = (**(code **)(*piVar7 + 0x34))(piVar7,&uStack_180,&ppuStack_170);
                            if (iVar9 != 0) {
                              pcVar18 = s_Error__error_converting_argument_10013074;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              goto LAB_10005b50;
                            }
                          }
                          else {
                            pcVar18 = s_Error__trouble_checking_argument_10013130;
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005b50:
                            DAT_1001218c = 0;
                            (**(code **)(*piVar7 + 100))(piVar7,pcVar18,param_2 + 0xc);
                          }
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          (**(code **)(*piVar7 + 0x30))(piVar7,&uStack_180);
                        }
                        else {
                          DAT_1001218c = 0;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                          (**(code **)(*piVar7 + 100))
                                    (piVar7,s_Error__trouble_getting_argument_1_10013194,
                                     param_2 + 0xc);
                        }
                        ppiVar1 = uStack_180;
                        if (DAT_1001218c != 0) {
                          iVar6 = 2;
                          piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x34);
                          iVar9 = (**(code **)(*piVar7 + 0x18))(piVar7,&ppuStack_174,2,&piStack_168)
                          ;
                          if (iVar9 == 0) {
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            iVar8 = (**(code **)(*piVar7 + 0x28))
                                              (piVar7,&pppuStack_178,&piStack_18c);
                            if (iVar8 == 0) {
                              if (iVar6 != 1) {
                                pcVar18 = s_Error__argument_1__characterRuns_10012f58;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                goto LAB_10005c31;
                              }
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              iVar9 = (**(code **)(*piVar7 + 0x34))
                                                (piVar7,&piStack_184,&pppuStack_178);
                              if (iVar9 != 0) {
                                pcVar18 = s_Error__error_converting_argument_10012efc;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                goto LAB_10005c31;
                              }
                            }
                            else {
                              pcVar18 = s_Error__trouble_checking_argument_10012fb4;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10005c31:
                              DAT_1001218c = 0;
                              (**(code **)(*piVar7 + 100))(piVar7,pcVar18,param_2 + 0xc);
                            }
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            (**(code **)(*piVar7 + 0x30))(piVar7,&piStack_184);
                          }
                          else {
                            DAT_1001218c = 0;
                            piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                            (**(code **)(*piVar7 + 100))
                                      (piVar7,s_Error__trouble_getting_argument_1_10013018,
                                       param_2 + 0xc);
                          }
                          ppiVar1 = uStack_180;
                          if (DAT_1001218c != 0) {
                            if ((int)puStack_158 < 1) {
                              DAT_1001218c = 0;
                              piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                              (**(code **)(*piVar7 + 100))
                                        (piVar7,s_Error__argument_1__characterRuns_10012eac,
                                         param_2 + 0xc);
                            }
                            ppiVar1 = uStack_180;
                            if (DAT_1001218c != 0) {
                              if ((int)piStack_15c < 1) {
                                DAT_1001218c = 0;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                (**(code **)(*piVar7 + 100))
                                          (piVar7,s_Error__argument_1__characterRuns_10012e60,
                                           param_2 + 0xc);
                              }
                              ppiVar1 = uStack_180;
                              if (DAT_1001218c == 0) goto LAB_10005cf5;
                              if ((int)piStack_15c < (int)puStack_158) {
                                DAT_1001218c = 0;
                                piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                                (**(code **)(*piVar7 + 100))
                                          (piVar7,s_Error__argument_1__characterRuns_10012e04,
                                           param_2 + 0xc);
                                ppiVar1 = uStack_180;
                              }
                            }
                            uStack_180._2_2_ = (ushort)((uint)ppiVar1 >> 0x10);
                            if (DAT_1001218c != 0) {
                              thunk_FUN_10001aa0((int *)pppuStack_178,(int)puStack_158 + -1,
                                                 (int)piStack_15c + -1,uStack_180._2_2_,
                                                 (undefined2 *)&DAT_10015820);
                              uStack_180 = ppiVar1;
                              ppiVar1 = uStack_180;
                            }
                          }
                        }
                      }
                      else {
                        DAT_1001218c = 0;
                        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                        (**(code **)(*piVar7 + 100))
                                  (piVar7,s_Error__argument_1__characterRuns_100131f4,param_2 + 0xc)
                        ;
                        ppiVar1 = uStack_180;
                      }
                    }
                    else {
                      ppiStack_188 = (int **)(param_2 + 0xc);
                      DAT_1001218c = 0;
                      piStack_18c = (int *)s_Error__argument_1__characterRuns_10013240;
                      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                      (**(code **)(*piVar7 + 100))(piVar7);
                      ppiVar1 = uStack_180;
                    }
                  }
                  else {
                    ppiStack_188 = (int **)(param_2 + 0xc);
                    DAT_1001218c = 0;
                    piStack_18c = (int *)s_Error__trouble_checking_argument_10013298;
                    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                    (**(code **)(*piVar7 + 100))(piVar7);
                    ppiVar1 = uStack_180;
                  }
LAB_10005cf5:
                  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  uStack_180 = ppiVar1;
                  (**(code **)(*piVar7 + 0x30))(piVar7,&ppuStack_174);
                }
                else {
                  uStack_17c = (int ***)(param_2 + 0xc);
                  DAT_1001218c = 0;
                  uStack_180._0_2_ = 0x32ec;
                  uStack_180._2_2_ = 0x1001;
                  piStack_184 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                  ppiStack_188 = (int **)0x100059f6;
                  (**(code **)(*piStack_184 + 100))();
                }
              }
              ppuVar19 = (uint **)((int)ppuVar19 + 1);
            } while ((int)ppuVar19 <= (int)puStack_144);
          }
        }
      }
      else {
        DAT_1001218c = 0;
        ppuStack_160 = (uint **)(param_2 + 0xc);
        ppuStack_164 = (uint **)s_Error__argument_1__characterRuns_10013370;
        piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_16c = (uint **)0x10005941;
        (**(code **)(*piStack_168 + 100))();
      }
    }
    else {
      DAT_1001218c = 0;
      ppuStack_160 = (uint **)(param_2 + 0xc);
      ppuStack_164 = (uint **)s_Error__can_t_identify_argument_1_100133c4;
      piStack_168 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      ppuStack_16c = (uint **)0x10005916;
      (**(code **)(*piStack_168 + 100))();
    }
    ppuStack_16c = &puStack_12c;
    ppuStack_170 = *(uint ***)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_174 = (uint **)0x10005d29;
    (*(code *)(*ppuStack_170)[0xc])();
  }
  else {
    DAT_1001218c = 0;
    puStack_154 = (uint *)(param_2 + 0xc);
    puStack_158 = (uint *)s_Error__no__characterRuns_provide_10013404;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_160 = (uint **)0x100058d8;
    (**(code **)(*piStack_15c + 100))();
  }
LAB_10005d29:
  if (DAT_1001218c != 0) {
    puStack_144 = (uint *)(param_2 + 0xc);
    puStack_148 = (uint *)&DAT_1001229c;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puStack_150 = (uint *)0x10005d47;
    (**(code **)(*piStack_14c + 100))();
  }
  return iVar9;
}



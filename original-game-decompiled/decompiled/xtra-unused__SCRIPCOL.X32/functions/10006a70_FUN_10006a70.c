
/* ==== FUN_10006a70 @ 10006a70 ==== 
 * signature: int __stdcall FUN_10006a70(int param_1, int param_2)
 * body: 10006a70-10006ec1
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10006a70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  byte unaff_SI;
  int iVar3;
  int ****unaff_EDI;
  int *******pppppppiVar4;
  int *******pppppppiStack_78;
  int *piStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  undefined4 uStack_68;
  int *******pppppppiStack_64;
  int *****pppppiStack_60;
  char *pcStack_5c;
  int *******pppppppiStack_58;
  int *piStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  undefined4 uStack_48;
  int *******pppppppiStack_44;
  int *****pppppiStack_40;
  char *pcStack_3c;
  int *******pppppppiStack_38;
  int *piStack_34;
  int *******pppppppiStack_30;
  int *****pppppiStack_20;
  int local_1c [2];
  int *****pppppiStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DAT_1001218c = 1;
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    pppppppiStack_30 = (int *******)(param_2 + 0xc);
    piStack_34 = (int *)s_Error__no_preserved_active_movie_10013d1c;
    pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)0x10006aad;
    (*(code *)(*pppppppiStack_38)[0x19])();
  }
  if (DAT_1001218c == 0) {
LAB_10006bb0:
    if (DAT_1001218c == 0) goto LAB_10006c61;
    iVar2 = 1;
    if (iStack_c == 2) {
      iVar2 = 3;
    }
    else if (iStack_c == 4) {
      iVar2 = 0xf;
    }
    else if (iStack_c == 8) {
      iVar2 = 0xff;
    }
    if ((iStack_10 < 0) || (iVar2 < iStack_10)) {
      DAT_1001218c = 0;
      pppppppiStack_30 = (int *******)(param_2 + 0xc);
      piStack_34 = (int *)s_Error__index_must_be_0_1__1_bit__10013edc;
      pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      pcStack_3c = (char *)0x10006c16;
      (*(code *)(*pppppppiStack_38)[0x19])();
    }
  }
  else {
    pppppppiStack_30 = (int *******)local_1c;
    piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
    pppppppiStack_38 = (int *******)0x10006ad1;
    iVar3 = (**(code **)(*piStack_34 + 0x4c))();
    if (iVar3 == 0) {
      pppppppiStack_38 = (int *******)&pppppiStack_14;
      pppppiStack_40 = (int *****)0x10006b07;
      iVar3 = (**(code **)(*unaff_EBX + 0x10))();
      if (iVar3 == 0) {
        if (8 < local_1c[0]) {
          pppppppiStack_44 = (int *******)s_Error__the_stage_is_not_using_a_p_10013f7c;
          uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10006b48;
        }
      }
      else {
        pppppppiStack_44 = (int *******)s_Error__can_t_identify_the_stage__10013fac;
        uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
LAB_10006b48:
        pppppiStack_40 = (int *****)(param_2 + 0xc);
        DAT_1001218c = 0;
        pppppppiStack_4c = (int *******)0x10006b4e;
        (**(code **)((int)*uStack_48 + 100))();
      }
      pppppppiStack_44 = (int *******)0x10006b58;
      pppppiStack_40 = (int *****)unaff_EDI;
      (*(code *)(*unaff_EDI)[2])();
    }
    else {
      DAT_1001218c = 0;
      pppppppiStack_38 = (int *******)(param_2 + 0xc);
      pcStack_3c = s_Error__can_t_identify_stage_wind_10013cf0;
      pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_44 = (int *******)0x10006af6;
      (*(code *)(*pppppiStack_40)[0x19])();
    }
    if (DAT_1001218c != 0) {
      uStack_8 = **(undefined4 **)(param_2 + 0x18);
      uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      pppppppiStack_30 = (int *******)&iStack_10;
      pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      piStack_34 = &uStack_8;
      pcStack_3c = (char *)0x10006b8b;
      iVar3 = (*(code *)(*pppppppiStack_38)[0xd])();
      if (iVar3 != 0) {
        DAT_1001218c = 0;
        pppppppiStack_30 = (int *******)(param_2 + 0xc);
        piStack_34 = (int *)s_Error__trouble_converting_argume_10013f3c;
        pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
        pcStack_3c = (char *)0x10006bb0;
        (*(code *)(*pppppppiStack_38)[0x19])();
      }
      goto LAB_10006bb0;
    }
  }
  if (DAT_1001218c == 0) {
    return iVar3;
  }
  pppppppiStack_30 = (int *******)&pppppiStack_20;
  pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
  piStack_34 = (int *)iStack_10;
  pcStack_3c = (char *)0x10006c3c;
  iVar3 = (*(code *)(*pppppppiStack_38)[0x2c])();
  if (iVar3 != 0) {
    DAT_1001218c = 0;
    pppppppiStack_30 = (int *******)(param_2 + 0xc);
    piStack_34 = (int *)s_Error__trouble_converting_index_t_10013eac;
    pppppppiStack_38 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)0x10006c61;
    (*(code *)(*pppppppiStack_38)[0x19])();
  }
LAB_10006c61:
  if (DAT_1001218c != 0) {
    pppppppiVar4 = (int *******)(param_2 + 0xc);
    piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    pppppppiStack_38 = (int *******)0x10006c7e;
    pppppppiStack_30 = pppppppiVar4;
    iVar3 = (**(code **)(*piStack_34 + 0xc))();
    if (iVar3 != 0) {
      DAT_1001218c = 0;
      pcStack_3c = s_Error__trouble_creating_list_10013e88;
      pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_44 = (int *******)0x10006ca0;
      pppppppiStack_38 = pppppppiVar4;
      (*(code *)(*pppppiStack_40)[0x19])();
      return iVar3;
    }
    pppppppiStack_38 = (int *******)&pppppiStack_20;
    pppppiStack_40 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
    pcStack_3c = (char *)(uint)(ushort)((ushort)unaff_SI * 0x101);
    pppppppiStack_44 = (int *******)0x10006ccb;
    iVar3 = (*(code *)(*pppppiStack_40)[0x16])();
    if (iVar3 == 0) {
      pppppppiStack_44 = (int *******)&stack0xffffffd4;
      pppppppiStack_4c = *(int ********)(*(int *)(param_1 + 4) + 0x34);
      pppppppiStack_50 = (int *******)0x10006d0e;
      uStack_48 = pppppppiVar4;
      iVar3 = (*(code *)(*pppppppiStack_4c)[4])();
      if (iVar3 != 0) {
        DAT_1001218c = 0;
        piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_58 = (int *******)0x10006d2b;
        pppppppiStack_50 = pppppppiVar4;
        (**(code **)(*piStack_54 + 0x30))();
        pcStack_5c = s_Error__trouble_adding_red_value_t_10013e2c;
        pppppiStack_60 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_64 = (int *******)0x10006d3d;
        pppppppiStack_58 = pppppppiVar4;
        (*(code *)(*pppppiStack_60)[0x19])();
      }
      pppppppiStack_50 = (int *******)&pppppppiStack_38;
      piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_58 = (int *******)0x10006d4e;
      (**(code **)(*piStack_54 + 0x30))();
    }
    else {
      DAT_1001218c = 0;
      uStack_48 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_4c = (int *******)0x10006ce8;
      pppppppiStack_44 = pppppppiVar4;
      (*(code *)(*uStack_48)[0xc])();
      pppppppiStack_50 = (int *******)s_Error__trouble_converting_red_va_10013e5c;
      piStack_54 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      pppppppiStack_58 = (int *******)0x10006cfa;
      pppppppiStack_4c = pppppppiVar4;
      (**(code **)(*piStack_54 + 100))();
    }
    if (DAT_1001218c != 0) {
      pppppppiStack_58 = (int *******)&pppppiStack_40;
      pppppiStack_60 = *(int ******)(*(int *)(param_1 + 4) + 0x18);
      pcStack_5c = (char *)(uint)(ushort)((ushort)uStack_48._1_1_ * 0x101);
      pppppppiStack_64 = (int *******)0x10006d7b;
      iVar3 = (*(code *)(*pppppiStack_60)[0x16])();
      if (iVar3 == 0) {
        pppppppiStack_64 = (int *******)&pppppppiStack_4c;
        pppppppiStack_6c = *(int ********)(*(int *)(param_1 + 4) + 0x34);
        pppppppiStack_70 = (int *******)0x10006dbe;
        uStack_68 = pppppppiVar4;
        iVar3 = (*(code *)(*pppppppiStack_6c)[4])();
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pppppppiStack_78 = (int *******)0x10006ddb;
          pppppppiStack_70 = pppppppiVar4;
          (**(code **)(*piStack_74 + 0x30))();
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pppppppiStack_78 = pppppppiVar4;
          (**(code **)(*piVar1 + 100))(piVar1,s_Error__trouble_adding_green_valu_10013dc8);
        }
        pppppppiStack_70 = (int *******)&pppppppiStack_58;
        piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_78 = (int *******)0x10006dfe;
        (**(code **)(*piStack_74 + 0x30))();
      }
      else {
        DAT_1001218c = 0;
        uStack_68 = *(int ********)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_6c = (int *******)0x10006d98;
        pppppppiStack_64 = pppppppiVar4;
        (*(code *)(*uStack_68)[0xc])();
        pppppppiStack_70 = (int *******)s_Error__trouble_converting_green_v_10013dfc;
        piStack_74 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pppppppiStack_78 = (int *******)0x10006daa;
        pppppppiStack_6c = pppppppiVar4;
        (**(code **)(*piStack_74 + 100))();
      }
      if (DAT_1001218c != 0) {
        pppppppiStack_78 = (int *******)&pppppiStack_60;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar3 = (**(code **)(*piVar1 + 0x58))(piVar1,(ushort)uStack_68._2_1_ * 0x101);
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x30))(piVar1,pppppppiVar4);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 100))
                    (piVar1,s_Error__trouble_converting_blue_v_10013d9c,pppppppiVar4);
          return iVar3;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
        iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,pppppppiVar4,&pppppppiStack_6c);
        if (iVar3 != 0) {
          DAT_1001218c = 0;
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x30))(piVar1,pppppppiVar4);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 100))
                    (piVar1,s_Error__trouble_adding_blue_value_10013d68,pppppppiVar4);
        }
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar1 + 0x30))(piVar1,&pppppppiStack_78);
      }
    }
  }
  return iVar3;
}



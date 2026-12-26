
/* ==== FUN_100077a0 @ 100077a0 ==== 
 * signature: int __stdcall FUN_100077a0(int param_1, int param_2)
 * body: 100077a0-10007e22
 */

int FUN_100077a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  char *pcVar4;
  int *piStack_78;
  int *piStack_74;
  int *piStack_60;
  int *piStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [8];
  HPALETTE pHStack_1c;
  
  DAT_1001218c = 1;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_30 = **(int **)(param_2 + 0x18);
  local_2c = (*(int **)(param_2 + 0x18))[1];
  piStack_74 = &local_28;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  piStack_78 = &local_30;
  iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3);
  if (iVar1 != 0) {
    DAT_1001218c = 0;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 100))(piVar3,s_Error__argument_1_is_not_a_cast_m_10014254,param_2 + 0xc);
  }
  if (DAT_1001218c != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&stack0xffffff9c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,uStack_3c,&stack0xffffff98);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        (**(code **)(*piStack_78 + 8))(piStack_78);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pcVar4 = s_Error__could_not_identify_the_ca_100141b0;
        goto LAB_100078de;
      }
      iVar1 = (**(code **)(*piStack_74 + 0x34))(piStack_74,iStack_44,&stack0xffffff90);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        (**(code **)(*piStack_60 + 8))(piStack_60);
        unaff_EBX = (int *)0x0;
        (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        pcVar4 = s_Error__could_not_identify_the_me_10014184;
        goto LAB_100078de;
      }
    }
    else {
      DAT_1001218c = 0;
      pcVar4 = s_Error__could_not_identify_the_ac_100141e0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100078de:
      (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      iVar1 = (**(code **)(*piStack_5c + 0xc))
                        (piStack_5c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x5c),&local_2c);
      if (iVar1 == 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,auStack_38,&local_54);
        if (iVar1 == 0) {
          if (*(int **)(*(int *)(param_1 + 4) + 0x60) != piStack_60) {
            pcVar4 = s_Error__this_is_not_a__palette_me_100140ec;
            piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000798a;
          }
        }
        else {
          pcVar4 = s_Error__could_not_convert_the_mem_10014118;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000798a:
          DAT_1001218c = 0;
          (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
        }
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 0x30))(piVar3,&iStack_44);
      }
      else {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__could_not_identify_the_me_10014150,param_2 + 0xc);
      }
    }
  }
  pHStack_1c = (HPALETTE)0x0;
  if (DAT_1001218c != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x28) + 0x14))
                      (*(int **)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x60),
                       *(undefined4 *)(iVar1 + 100),0,0,0,auStack_24);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piStack_5c + 0x14))(piStack_5c,auStack_24);
      if (iVar1 == 0) goto LAB_10007a1d;
      pHStack_1c = (HPALETTE)0x0;
      pcVar4 = s_Error__trouble_getting_palette_m_10014054;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    else {
      pcVar4 = s_Error__couldn_t_prepare_palette_m_100140b8;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    DAT_1001218c = 0;
    (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
  }
LAB_10007a1d:
  if (DAT_1001218c == 0) {
LAB_10007adb:
    if (DAT_1001218c != 0) {
      iVar2 = 1;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,1,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_red_elem_10013bd4,param_2 + 0xc);
        goto LAB_10007bb8;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__red_must_be_0_65535_10013b7c;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007ba1;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_red_in_10013b9c;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007ba1:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007bb8;
    }
LAB_10007c95:
    if (DAT_1001218c != 0) {
      iVar2 = 3;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,3,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_blue_ele_10013ac0,param_2 + 0xc);
        goto LAB_10007d72;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__blue_must_be_0_65535_10013a64;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007d5b;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_blue_i_10013a88;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007d5b:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007d72;
    }
  }
  else {
    local_50 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    uStack_4c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,&local_50,&iStack_44);
    if (iVar2 == 0) {
      if (iStack_44 != 7) {
        pcVar4 = s_Error__argument_1_not_an__r_g_b__10013c34;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        goto LAB_10007a93;
      }
    }
    else {
      pcVar4 = s_Error__can_t_identify_argument_1_100139d0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007a93:
      DAT_1001218c = 0;
      (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,&local_50);
      if (iVar2 != 3) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__not_a_3_element__r_g_b__i_10013c00,param_2 + 0xc);
      }
      goto LAB_10007adb;
    }
LAB_10007bb8:
    if (DAT_1001218c != 0) {
      iVar2 = 2;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_50,2,&local_58);
      if (iVar1 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))
                  (piVar3,s_Error__trouble_fetching_green_el_10013b4c,param_2 + 0xc);
        goto LAB_10007c95;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xffffff98,&piStack_78);
      if (iVar1 == 0) {
        if ((iVar2 < 0) || (0xffff < iVar2)) {
          pcVar4 = s_Error__green_must_be_0_65535_10013aec;
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10007c7e;
        }
      }
      else {
        pcVar4 = s_Error__trouble_converting_green_i_10013b10;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10007c7e:
        DAT_1001218c = 0;
        (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_74);
      goto LAB_10007c95;
    }
LAB_10007d72:
    if (DAT_1001218c == 0) goto LAB_10007dd2;
    iVar1 = FUN_100015a0(&iStack_40,&stack0xffffff94,pHStack_1c);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 100))
                (piVar3,s_Error__trouble_converting_index_t_10013fe4,param_2 + 0xc);
    }
  }
  if (DAT_1001218c != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x58))(piVar3,iStack_40,param_2 + 0xc);
  }
LAB_10007dd2:
  if (pHStack_1c != (HPALETTE)0x0) {
    DeleteObject(pHStack_1c);
  }
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 8))(piStack_5c);
  }
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 8))(piStack_60);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  return iVar1;
}




/* ==== FUN_10006490 @ 10006490 ==== 
 * signature: int __stdcall FUN_10006490(int param_1, int param_2)
 * body: 10006490-1000693c
 */

int FUN_10006490(int param_1,int param_2)

{
  char cVar3;
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  int iVar4;
  uint unaff_EDI;
  char *pcVar5;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  undefined1 auStack_28 [3];
  undefined1 uStack_25;
  int *piStack_24;
  undefined4 uStack_20;
  int local_1c;
  int aiStack_18 [2];
  int aiStack_10 [3];
  int iStack_4;
  
  DAT_1001218c = 1;
  iVar4 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piStack_38 = (int *)(param_2 + 0xc);
    ppiStack_3c = (int **)s_Error__no_preserved_active_movie_10013d1c;
    uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_44 = (int *)0x100064cd;
    (**(code **)(*uStack_40 + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_100065f0:
    if (DAT_1001218c != 0) {
      piStack_38 = aiStack_10;
      ppiStack_3c = *(int ***)(*(int *)(param_1 + 4) + 0x34);
      uStack_40 = (int *)0x1000660e;
      iVar1 = (*(code *)(*ppiStack_3c)[5])();
      if (iVar1 != 3) {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__not_a_3_element__r_g_b__i_10013c00,param_2 + 0xc);
      }
      goto LAB_10006632;
    }
LAB_1000670f:
    if (DAT_1001218c == 0) goto LAB_100068c9;
    piStack_38 = aiStack_18;
    ppiStack_3c = (int **)0x2;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    uStack_40 = aiStack_10;
    piStack_48 = (int *)0x10006734;
    iVar4 = (**(code **)(*piStack_44 + 0x18))();
    if (iVar4 != 0) {
      DAT_1001218c = 0;
      piStack_48 = (int *)(param_2 + 0xc);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_fetching_green_el_10013b4c);
      goto LAB_100067ec;
    }
    piStack_48 = (int *)&stack0xffffffd0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,auStack_28);
    if (iVar4 == 0) {
      if (((int)ppiStack_3c < 0) || (0xffff < (int)ppiStack_3c)) {
        pcVar5 = s_Error__green_must_be_0_65535_10013aec;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        goto LAB_100067d5;
      }
      cVar3 = (char)((uint)ppiStack_3c >> 8);
      uStack_40._0_2_ = CONCAT11(cVar3,(undefined1)uStack_40);
      if ((cVar3 != '\0') && ((byte)ppiStack_3c < 0x80)) {
        uStack_40._0_2_ = CONCAT11(cVar3 + -1,(undefined1)uStack_40);
      }
    }
    else {
      pcVar5 = s_Error__trouble_converting_green_i_10013b10;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100067d5:
      DAT_1001218c = 0;
      (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 0x30))(piVar2,&stack0xffffffcc);
  }
  else {
    piStack_38 = &local_1c;
    ppiStack_3c = *(int ***)(*(int *)(param_1 + 4) + 0x1c);
    uStack_40 = (int *)0x100064f1;
    iVar4 = (*(code *)(*ppiStack_3c)[0x13])();
    if (iVar4 == 0) {
      uStack_40 = aiStack_10;
      piStack_44 = piStack_24;
      piStack_48 = (int *)0x10006527;
      iVar4 = (**(code **)(*piStack_24 + 0x10))();
      if (iVar4 == 0) {
        if (8 < aiStack_18[0]) {
          pcVar5 = s_Error__the_preserved_movie_is_no_10013c64;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_10006568;
        }
      }
      else {
        pcVar5 = s_Error__can_t_identify_stage_wind_10013cbc;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_10006568:
        piStack_48 = (int *)(param_2 + 0xc);
        DAT_1001218c = 0;
        (**(code **)(*piVar2 + 100))(piVar2,pcVar5);
      }
      piStack_48 = unaff_EBX;
      (**(code **)(*unaff_EBX + 8))();
    }
    else {
      DAT_1001218c = 0;
      uStack_40 = (int *)(param_2 + 0xc);
      piStack_44 = (int *)s_Error__can_t_identify_stage_wind_10013cf0;
      piStack_48 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piStack_48 + 100))();
    }
    if (DAT_1001218c != 0) {
      piStack_24 = (int *)**(undefined4 **)(param_2 + 0x18);
      uStack_20 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,&piStack_24,aiStack_18);
      if (iVar1 == 0) {
        if (iStack_4 == 7) goto LAB_100065f0;
        ppiStack_3c = (int **)s_Error__argument_1_not_an__r_g_b__10013c34;
        uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        ppiStack_3c = (int **)s_Error__can_t_identify_argument_1_100139d0;
        uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      piStack_38 = (int *)(param_2 + 0xc);
      DAT_1001218c = 0;
      piStack_44 = (int *)0x100065f0;
      (**(code **)(*uStack_40 + 100))();
      goto LAB_100065f0;
    }
LAB_10006632:
    if (DAT_1001218c != 0) {
      iVar1 = 1;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&piStack_24,1,&stack0xffffffd4);
      if (iVar4 != 0) {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__trouble_fetching_red_elem_10013bd4,param_2 + 0xc);
        goto LAB_1000670f;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,&ppiStack_3c,&piStack_44);
      if (iVar4 == 0) {
        if ((iVar1 < 0) || (0xffff < iVar1)) {
          pcVar5 = s_Error__red_must_be_0_65535_10013b7c;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          goto LAB_100066f8;
        }
      }
      else {
        pcVar5 = s_Error__trouble_converting_red_in_10013b9c;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100066f8:
        DAT_1001218c = 0;
        (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_48);
      goto LAB_1000670f;
    }
  }
LAB_100067ec:
  if (DAT_1001218c == 0) {
    return iVar4;
  }
  iVar1 = 3;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2,&piStack_24,3,&stack0xffffffd4);
  if (iVar4 != 0) {
    DAT_1001218c = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_fetching_blue_ele_10013ac0,param_2 + 0xc);
    goto LAB_100068c9;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar2 + 0x34))(piVar2,&ppiStack_3c,&piStack_44);
  if (iVar4 == 0) {
    if ((iVar1 < 0) || (0xffff < iVar1)) {
      pcVar5 = s_Error__blue_must_be_0_65535_10013a64;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      goto LAB_100068b2;
    }
  }
  else {
    pcVar5 = s_Error__trouble_converting_blue_i_10013a88;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_100068b2:
    DAT_1001218c = 0;
    (**(code **)(*piVar2 + 100))(piVar2,pcVar5,param_2 + 0xc);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_48);
LAB_100068c9:
  if (DAT_1001218c != 0) {
    piStack_38 = (int *)&uStack_25;
    uStack_40 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppiStack_3c = &piStack_24;
    piStack_44 = (int *)0x100068eb;
    iVar4 = (**(code **)(*uStack_40 + 0xac))();
    if (iVar4 != 0) {
      DAT_1001218c = 0;
      piStack_44 = (int *)(param_2 + 0xc);
      piStack_48 = (int *)s_Error__trouble_converting_rgb_to_10013a34;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2);
      return iVar4;
    }
    piStack_44 = (int *)(param_2 + 0xc);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_48 = (int *)(unaff_EDI >> 0x18);
    (**(code **)(*piVar2 + 0x58))(piVar2);
    iVar4 = 0;
  }
  return iVar4;
}



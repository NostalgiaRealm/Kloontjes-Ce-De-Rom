
/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: int __stdcall FUN_10006fe0(int param_1, int param_2)
 * body: 10006fe0-1000759f
 */

int FUN_10006fe0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *unaff_EBX;
  int iVar3;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char *pcVar4;
  int *piStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int *piStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined1 auStack_2c [4];
  undefined1 local_28 [4];
  undefined1 auStack_24 [8];
  HPALETTE pHStack_1c;
  
  DAT_1001218c = 1;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_38 = **(int **)(param_2 + 0x18);
  local_34 = (*(int **)(param_2 + 0x18))[1];
  puStack_64 = local_28;
  piStack_6c = *(int **)(*(int *)(param_1 + 4) + 0x28);
  piStack_68 = &local_38;
  iVar1 = (**(code **)(*piStack_6c + 0xc))();
  if (iVar1 != 0) {
    DAT_1001218c = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_Error__argument_1_is_not_a_cast_m_10014254,param_2 + 0xc);
  }
  if (DAT_1001218c == 0) {
LAB_10007189:
    if (DAT_1001218c != 0) {
      iVar1 = (**(code **)(*piStack_50 + 0xc))
                        (piStack_50,*(undefined4 *)(*(int *)(param_1 + 4) + 0x5c),auStack_2c);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,&local_38,&local_48);
        if (iVar1 == 0) {
          if (*(int **)(*(int *)(param_1 + 4) + 0x60) != unaff_EBX) {
            pcVar4 = s_Error__this_is_not_a__palette_me_100140ec;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            goto LAB_1000722f;
          }
        }
        else {
          pcVar4 = s_Error__could_not_convert_the_mem_10014118;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000722f:
          DAT_1001218c = 0;
          (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
        }
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 0x30))(piVar2,&local_44);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__could_not_identify_the_me_10014150,param_2 + 0xc);
      }
    }
  }
  else {
    local_44 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    uStack_40 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,&local_44,&local_38);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_argume_10014214,param_2 + 0xc)
      ;
    }
    if (DAT_1001218c != 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,&stack0xffffffa8);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*unaff_EBP + 0x28))(unaff_EBP,uStack_3c,&stack0xffffffa4);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piStack_68 + 0x34))(piStack_68,local_44,&puStack_64);
          if (iVar1 == 0) goto LAB_10007189;
          DAT_1001218c = 0;
          (**(code **)(*unaff_EBX + 8))(unaff_EBX);
          unaff_ESI = (int *)0x0;
          (**(code **)(*unaff_EDI + 8))(unaff_EDI);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pcVar4 = s_Error__could_not_identify_the_me_10014184;
          iVar3 = *piVar2;
        }
        else {
          DAT_1001218c = 0;
          (**(code **)(*piStack_6c + 8))(piStack_6c);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          pcVar4 = s_Error__could_not_identify_the_ca_100141b0;
          iVar3 = *piVar2;
        }
        (**(code **)(iVar3 + 100))(piVar2,pcVar4,param_2 + 0xc);
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))
                  (piVar2,s_Error__could_not_identify_the_ac_100141e0,param_2 + 0xc);
      }
      goto LAB_10007189;
    }
  }
  pHStack_1c = (HPALETTE)0x0;
  if (DAT_1001218c != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x28) + 0x14))
                      (*(int **)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x60),
                       *(undefined4 *)(iVar1 + 100),0,0,0,auStack_24);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piStack_50 + 0x14))(piStack_50,auStack_24);
      if (iVar1 == 0) goto LAB_100072c2;
      pHStack_1c = (HPALETTE)0x0;
      pcVar4 = s_Error__trouble_getting_palette_m_10014054;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    else {
      pcVar4 = s_Error__couldn_t_prepare_palette_m_100140b8;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
    DAT_1001218c = 0;
    (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
  }
LAB_100072c2:
  if (DAT_1001218c != 0) {
    iVar1 = FUN_10007710(local_38,&stack0xffffffa4,pHStack_1c);
    if (iVar1 != 0) {
      DAT_1001218c = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar2 + 100))
                (piVar2,s_Error__trouble_converting_index_t_10013fe4,param_2 + 0xc);
    }
    if (DAT_1001218c != 0) {
      iVar3 = param_2 + 0xc;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,iVar3);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar1 = (**(code **)(*piVar2 + 0x58))
                          (piVar2,(ushort)(byte)puStack_64 * 0x101,&stack0xffffffac);
        if (iVar1 == 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
          iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa0);
          if (iVar1 != 0) {
            DAT_1001218c = 0;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_adding_red_value_t_10013e2c,iVar3);
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_6c);
        }
        else {
          DAT_1001218c = 0;
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_red_va_10013e5c,iVar3);
        }
        if (DAT_1001218c != 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          iVar1 = (**(code **)(*piVar2 + 0x58))
                            (piVar2,(ushort)(byte)((uint)unaff_EDI >> 8) * 0x101,&local_4c);
          if (iVar1 == 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
            iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa8);
            if (iVar1 != 0) {
              DAT_1001218c = 0;
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_adding_green_valu_10013dc8,iVar3)
              ;
            }
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_64);
          }
          else {
            DAT_1001218c = 0;
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_green_v_10013dfc,iVar3);
          }
          if (DAT_1001218c != 0) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            iVar1 = (**(code **)(*piVar2 + 0x58))
                              (piVar2,(ushort)(byte)((uint)unaff_EDI >> 0x10) * 0x101,&local_4c);
            if (iVar1 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x34);
              iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,iVar3,&stack0xffffffa8);
              if (iVar1 != 0) {
                DAT_1001218c = 0;
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
                (**(code **)(*piVar2 + 100))
                          (piVar2,s_Error__trouble_adding_blue_value_10013d68,iVar3);
              }
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_64);
            }
            else {
              DAT_1001218c = 0;
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 0x30))(piVar2,iVar3);
              piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
              (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_converting_blue_v_10013d9c,iVar3)
              ;
            }
          }
        }
      }
      else {
        DAT_1001218c = 0;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar2 + 100))(piVar2,s_Error__trouble_creating_list_10013e88,iVar3);
      }
    }
  }
  if (pHStack_1c != (HPALETTE)0x0) {
    DeleteObject(pHStack_1c);
  }
  if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 8))(piStack_50);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}



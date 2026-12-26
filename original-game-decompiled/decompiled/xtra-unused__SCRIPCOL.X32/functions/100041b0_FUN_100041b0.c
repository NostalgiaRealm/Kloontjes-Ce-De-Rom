
/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: int __stdcall FUN_100041b0(int param_1, int param_2)
 * body: 100041b0-10004c8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100041b0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint unaff_EBX;
  uint unaff_ESI;
  int *piVar4;
  uint unaff_EDI;
  char *pcVar5;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined1 **ppuStack_148;
  char *pcStack_134;
  undefined1 *puStack_130;
  int iStack_118;
  int iStack_114;
  undefined1 auStack_108 [264];
  
  DAT_1001218c = 1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    puStack_130 = (undefined1 *)(param_2 + 0xc);
    pcStack_134 = s_Error__no_preserved_active_movie_10012998;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
  }
  if (DAT_1001218c != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_castLib_10012974;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
    if (DAT_1001218c == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_member_10012de4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
    if (DAT_1001218c == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
      DAT_1001218c = 0;
      puStack_130 = (undefined1 *)(param_2 + 0xc);
      pcStack_134 = s_Error__no_preserved_styles_for_m_10012db4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    }
  }
  if (DAT_1001218c == 0) {
    return 0;
  }
  DAT_100156a8 = param_1;
  DAT_100156ac = param_2;
  _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
  _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
  puStack_130 = auStack_108;
  pcStack_134 = &DAT_100156a0;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (iStack_114 < 1) {
    DAT_1001218c = 0;
    ppuStack_148 = (undefined1 **)0x10004312;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
    return 0;
  }
  ppuStack_148 = (undefined1 **)0x1000432e;
  thunk_FUN_10001cf0(*(int **)(*(int *)(param_1 + 4) + 0x44),iStack_114 + -1,
                     (undefined2 *)&stack0xfffffee0);
  if (DAT_1001218c == 0) {
    return 0;
  }
  piVar4 = (int *)(param_2 + 0xc);
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x34) + 0x20))();
  if (iVar2 != 0) {
    DAT_1001218c = 0;
    ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_prope_10012d54;
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_150 = (int *)0x1000436d;
    (**(code **)(*piStack_14c + 100))();
  }
  bVar1 = false;
  if (DAT_1001218c == 0) {
LAB_10004790:
    if (DAT_1001218c == 0) goto LAB_10004bc6;
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x34);
    piStack_14c = (int *)0x100047ae;
    iVar2 = (**(code **)((int)*ppuStack_148 + 0xc))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_color_10012b64;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100047d0;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c != 0) {
      ppuStack_148 = (undefined1 **)(unaff_ESI >> 0x10);
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100047f6;
      iVar2 = (**(code **)(*piStack_14c + 0x58))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x10004817;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = (int *)0x10004824;
        piStack_14c = piVar4;
        (**(code **)(*piStack_150 + 0x30))();
        piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
        piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = piVar4;
        (**(code **)(*piStack_15c + 100))();
      }
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        ppuStack_148 = &puStack_130;
        piStack_150 = (int *)0x10004855;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        piStack_150 = (int *)&stack0xfffffedc;
        piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_158 = (int *)0x10004868;
        (**(code **)(*piStack_154 + 0x30))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x10004887;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004894;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
      ppuStack_148 = (undefined1 **)(unaff_EBX & 0xffff);
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_150 = (int *)0x100048cf;
        iVar2 = (**(code **)(*piStack_14c + 0x58))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x100048f0;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x100048fd;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
        if (DAT_1001218c != 0) {
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          ppuStack_148 = &puStack_130;
          piStack_150 = (int *)0x1000492e;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          piStack_150 = (int *)&stack0xfffffedc;
          piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_158 = (int *)0x10004941;
          (**(code **)(*piStack_154 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004960;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x1000496d;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
      }
      ppuStack_148 = (undefined1 **)(unaff_EBX >> 0x10);
      if (DAT_1001218c != 0) {
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_150 = (int *)0x100049a5;
        iVar2 = (**(code **)(*piStack_14c + 0x58))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x100049c6;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x100049d3;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_new_red_inte_10012b24;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
        if (DAT_1001218c != 0) {
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          ppuStack_148 = &puStack_130;
          piStack_150 = (int *)0x10004a08;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          piStack_150 = (int *)&stack0xfffffedc;
          piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_158 = (int *)0x10004a1b;
          (**(code **)(*piStack_154 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004a3a;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004a47;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_red_property_10012afc;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
          if (DAT_1001218c == 0) goto LAB_10004bc6;
          ppuStack_148 = (undefined1 **)(*(int *)(param_1 + 4) + 0xd0);
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_154 = (int *)0x10004a81;
          piStack_14c = piVar4;
          iVar2 = (**(code **)(*piStack_150 + 0x24))();
          piStack_154 = (int *)&stack0xfffffec0;
          piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_15c = (int *)0x10004a94;
          (**(code **)(*piStack_158 + 0x30))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x10004aaf;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = (int *)s_Error__couldn_t_set__color_prope_10012ad0;
            piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_158 = (int *)0x10004ac1;
            piStack_14c = piVar4;
            (**(code **)(*piStack_154 + 100))();
          }
        }
      }
    }
  }
  else {
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x34);
    piStack_14c = (int *)0x1000438c;
    iVar2 = (**(code **)((int)*ppuStack_148 + 0xc))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      ppuStack_148 = (undefined1 **)s_Error__couldn_t_create_new_style_10012d24;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_150 = (int *)0x100043aa;
      (**(code **)(*piStack_14c + 100))();
    }
    if (DAT_1001218c == 0) goto LAB_10004790;
    if ((unaff_EDI & 0x10000) != 0) {
      bVar1 = true;
      ppuStack_148 = (undefined1 **)&iStack_118;
      piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_150 = (int *)0x100043da;
      iVar2 = (**(code **)(*piStack_14c + 0x10))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x100043fb;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = (int *)0x10004408;
        piStack_14c = piVar4;
        (**(code **)(*piStack_150 + 0x30))();
        piStack_158 = (int *)s_Error__couldn_t_set_bold_propert_10012cfc;
        piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_154 = piVar4;
        (**(code **)(*piStack_15c + 100))();
      }
    }
    if (DAT_1001218c == 0) {
LAB_100044fa:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x80000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000452a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000454b;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004558;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_outline_prop_10012c74;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_1000456a;
      }
LAB_100045da:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x200000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000460a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000462b;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x10004638;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_condense_pro_10012c18;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_1000464a;
      }
LAB_100046bd:
      if (DAT_1001218c == 0) goto LAB_10004790;
      if (!bVar1) {
        ppuStack_148 = (undefined1 **)&iStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        piStack_150 = (int *)0x100046e8;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x10004709;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004716;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_plain_proper_10012bc0;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
    }
    else {
      if ((unaff_EDI & 0x20000) != 0) {
        bVar1 = true;
        ppuStack_148 = (undefined1 **)&iStack_118;
        piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
        piStack_150 = (int *)0x1000444a;
        iVar2 = (**(code **)(*piStack_14c + 0x10))();
        if (iVar2 != 0) {
          DAT_1001218c = 0;
          ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
          piStack_14c = (int *)0x1000446b;
          (**(code **)((int)*ppuStack_148 + 0x30))();
          piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = (int *)0x10004478;
          piStack_14c = piVar4;
          (**(code **)(*piStack_150 + 0x30))();
          piStack_158 = (int *)s_Error__couldn_t_set_italic_prope_10012cd0;
          piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
          piStack_154 = piVar4;
          (**(code **)(*piStack_15c + 100))();
        }
      }
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x40000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x100044ba;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x100044db;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100044e8;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_underline_pr_10012ca0;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100044fa;
      }
LAB_1000456a:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x100000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000459a;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x100045bb;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100045c8;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_shadow_prope_10012c48;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100045da;
      }
LAB_1000464a:
      if (DAT_1001218c != 0) {
        if ((unaff_EDI & 0x400000) != 0) {
          bVar1 = true;
          ppuStack_148 = (undefined1 **)&iStack_118;
          piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x34);
          piStack_150 = (int *)0x1000467d;
          iVar2 = (**(code **)(*piStack_14c + 0x10))();
          if (iVar2 != 0) {
            DAT_1001218c = 0;
            ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
            piStack_14c = (int *)0x1000469e;
            (**(code **)((int)*ppuStack_148 + 0x30))();
            piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = (int *)0x100046ab;
            piStack_14c = piVar4;
            (**(code **)(*piStack_150 + 0x30))();
            piStack_158 = (int *)s_Error__couldn_t_set_extend_prope_10012bec;
            piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
            piStack_154 = piVar4;
            (**(code **)(*piStack_15c + 100))();
          }
        }
        goto LAB_100046bd;
      }
    }
    if (DAT_1001218c != 0) {
      ppuStack_148 = (undefined1 **)(*(int *)(param_1 + 4) + 200);
      piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_154 = (int *)0x10004750;
      piStack_14c = piVar4;
      iVar2 = (**(code **)(*piStack_150 + 0x24))();
      piStack_154 = (int *)&stack0xfffffed8;
      piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_15c = (int *)0x10004763;
      (**(code **)(*piStack_158 + 0x30))();
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
        piStack_14c = (int *)0x1000477e;
        (**(code **)((int)*ppuStack_148 + 0x30))();
        piStack_150 = (int *)s_Error__couldn_t_set__styles_prop_10012b94;
        piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_158 = (int *)0x10004790;
        piStack_14c = piVar4;
        (**(code **)(*piStack_154 + 100))();
      }
      goto LAB_10004790;
    }
  }
  if (DAT_1001218c == 0) {
    return iVar2;
  }
  ppuStack_148 = (undefined1 **)&iStack_118;
  piStack_150 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  piStack_14c = (int *)(int)(short)unaff_EDI;
  piStack_154 = (int *)0x10004aea;
  iVar2 = (**(code **)(*piStack_150 + 0x10))();
  if (iVar2 == 0) {
    piStack_154 = (int *)&stack0xfffffec0;
    piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_158 = (int *)&stack0xfffffed8;
    iVar2 = (**(code **)(*piStack_15c + 100))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,piVar4);
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 100))(piVar3,s_Error__couldn_t_set_new_face_str_10012a5c,piVar4);
    }
    if (DAT_1001218c == 0) {
      return iVar2;
    }
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,piVar4,*(int *)(param_1 + 4) + 0xd8,&piStack_14c);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x30))(piVar3,&piStack_15c);
    if (iVar2 == 0) goto LAB_10004bc6;
    DAT_1001218c = 0;
    ppuStack_148 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x18);
    piStack_14c = (int *)0x10004bb4;
    (**(code **)((int)*ppuStack_148 + 0x30))();
    pcVar5 = s_Error__couldn_t_set__face_proper_10012a30;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  else {
    DAT_1001218c = 0;
    piStack_158 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_15c = (int *)0x10004b07;
    piStack_154 = piVar4;
    (**(code **)(*piStack_158 + 0x30))();
    pcVar5 = s_Error__couldn_t_get_font_name_fr_10012a9c;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_15c = piVar4;
  (**(code **)(*piVar3 + 100))(piVar3,pcVar5);
LAB_10004bc6:
  if (DAT_1001218c != 0) {
    piStack_14c = *(int **)(*(int *)(param_1 + 4) + 0x18);
    ppuStack_148 = (undefined1 **)(int)(short)unaff_ESI;
    piStack_150 = (int *)0x10004bea;
    iVar2 = (**(code **)(*piStack_14c + 0x58))();
    if (iVar2 != 0) {
      DAT_1001218c = 0;
      piStack_154 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_158 = (int *)0x10004c07;
      piStack_150 = piVar4;
      (**(code **)(*piStack_154 + 0x30))();
      piStack_15c = (int *)s_Error__couldn_t_set_new_size_int_100129ec;
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_158 = piVar4;
      (**(code **)(*piVar3 + 100))(piVar3);
    }
    if (DAT_1001218c != 0) {
      piStack_150 = (int *)&stack0xfffffedc;
      piStack_154 = (int *)(*(int *)(param_1 + 4) + 0xe0);
      piStack_15c = *(int **)(*(int *)(param_1 + 4) + 0x34);
      piStack_158 = piVar4;
      iVar2 = (**(code **)(*piStack_15c + 0x24))();
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x30))(piVar3,&pcStack_134);
      if (iVar2 != 0) {
        DAT_1001218c = 0;
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 0x30))(piVar3,piVar4);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar3 + 100))(piVar3,s_Error__couldn_t_set__size_proper_100129c0,piVar4);
      }
    }
  }
  return iVar2;
}



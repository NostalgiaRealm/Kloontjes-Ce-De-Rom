
/* ==== FUN_10003db0 @ 10003db0 ==== 
 * signature: int __stdcall FUN_10003db0(int param_1, int param_2)
 * body: 10003db0-100040c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10003db0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  char *pcVar4;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_28 [40];
  
  DAT_1001218c = 1;
  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piStack_3c = (int *)(param_2 + 0xc);
    piStack_40 = (int *)s_Error__no_preserved_active_movie_10012998;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_44 + 100))();
  }
  if (DAT_1001218c == 0) {
LAB_10003e6c:
    if (DAT_1001218c == 0) goto LAB_10004098;
    _DAT_100156a0 = **(undefined4 **)(param_2 + 0x18);
    _DAT_100156a4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piStack_3c = (int *)auStack_28;
    piStack_40 = (int *)&DAT_100156a0;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar1 = (**(code **)(*piStack_44 + 0x34))();
    iVar3 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x34))
                        (*(int **)(iVar3 + 0x20),unaff_EDI,iVar3 + 0x30);
    }
    else {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x18) + 0x44))
                        (*(int **)(iVar3 + 0x18),&DAT_100156a0,&stack0xffffffd0,0x20);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,&piStack_40,&piStack_44);
        if (iVar3 == 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,piStack_44,*(int *)(param_1 + 4) + 0x30);
          goto LAB_10003f4d;
        }
        pcVar4 = s_Error__couldn_t_get_member_from_n_10012948;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      else {
        pcVar4 = s_Error__couldn_t_convert_member_n_1001291c;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
      DAT_1001218c = 0;
      (**(code **)(*piVar2 + 100))(piVar2,pcVar4,param_2 + 0xc);
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      piStack_3c = (int *)(param_2 + 0xc);
      piStack_40 = (int *)s_Error__no_preserved_castLib_10012974;
      piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piStack_44 + 100))();
    }
    if (DAT_1001218c != 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (*(int *)(iVar1 + 0x30) != 0) {
        piStack_3c = *(int **)(iVar1 + 0x44);
        if (piStack_3c != (int *)0x0) {
          piStack_40 = *(int **)(iVar1 + 0x2c);
          piStack_44 = (int *)0x10003e4c;
          (**(code **)(*piStack_40 + 0x14))();
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
        }
        piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x30);
        piStack_40 = (int *)0x10003e62;
        (**(code **)(*piStack_3c + 8))();
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      }
      goto LAB_10003e6c;
    }
  }
LAB_10003f4d:
  if (DAT_1001218c == 0) {
    return iVar3;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    piStack_3c = (int *)(iVar3 + 0x3c);
    piStack_40 = (int *)0x0;
    piStack_44 = (int *)0x0;
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x14))
                      (*(int **)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x54),
                       *(undefined4 *)(iVar3 + 0x58),0);
    if (iVar3 == 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*(int *)(param_1 + 4) + 0x3c);
      if (iVar3 == 0) goto LAB_10004098;
      DAT_1001218c = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x30);
      piStack_40 = (int *)0x10004005;
      (**(code **)(*piStack_3c + 8))();
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      switch(iVar3) {
      case -0x7ffbf445:
        piStack_40 = (int *)s_Error__media_label__scriptStyles_10012834;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf444:
        piStack_40 = (int *)s_Error__media_format__moaTEStyles_10012788;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf443:
        piStack_40 = (int *)s_Error__media_of_this_member_is_i_1001271c;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf442:
        piStack_40 = (int *)s_Error__media_data_invalid_for_la_1001268c;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf441:
        piStack_40 = (int *)s_Error__media_data_nonexistent_fo_100125f8;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      case -0x7ffbf440:
        piStack_40 = (int *)s_Error__media_label__scriptStyles_10012584;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        break;
      default:
        piStack_40 = (int *)s_Error__unknown_error_getting_med_100124f0;
        piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      }
    }
    else {
      DAT_1001218c = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
      piStack_40 = (int *)s_Error__couldn_t_prepare_media_in_100128c0;
      piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
  }
  else {
    DAT_1001218c = 0;
    piStack_40 = (int *)s_Error__couldn_t_locate_any_such_m_100128ec;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  piStack_3c = (int *)(param_2 + 0xc);
  (**(code **)(*piStack_44 + 100))();
LAB_10004098:
  if (DAT_1001218c != 0) {
    piStack_3c = (int *)(param_2 + 0xc);
    piStack_40 = (int *)&DAT_1001229c;
    piStack_44 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piStack_44 + 100))();
  }
  return iVar3;
}



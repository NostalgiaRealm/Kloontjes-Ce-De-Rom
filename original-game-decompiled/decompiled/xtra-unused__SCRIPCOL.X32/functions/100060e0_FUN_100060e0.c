
/* ==== FUN_100060e0 @ 100060e0 ==== 
 * signature: int __stdcall FUN_100060e0(int param_1, int param_2)
 * body: 100060e0-10006320
 */

int FUN_100060e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_18 [24];
  
  DAT_1001218c = 1;
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    DAT_1001218c = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_active_movie_10012998,param_2 + 0xc);
  }
  if (DAT_1001218c != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_castLib_10012974,param_2 + 0xc);
    }
    if (DAT_1001218c == 0) goto LAB_100062c7;
    if (*(int *)(*(int *)(param_1 + 4) + 0x30) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_member_10012de4,param_2 + 0xc);
    }
    if (DAT_1001218c == 0) goto LAB_100062c7;
    if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
      DAT_1001218c = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 100))(piVar1,s_Error__no_preserved_styles_for_m_10012db4,param_2 + 0xc)
      ;
    }
  }
  if (DAT_1001218c == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                    (*(int **)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x54),
                     *(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x44),0,0,auStack_18);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,auStack_18);
    if (iVar2 == 0) goto LAB_100062c7;
    switch(iVar2) {
    case -0x7ffbf445:
      pcVar3 = s_Error__media_label__scriptStyles_10012834;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf444:
      pcVar3 = s_Error__media_format__moaTEStyles_10012788;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf443:
      pcVar3 = s_Error__media_of_this_member_is_i_1001271c;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf442:
      pcVar3 = s_Error__media_data_invalid_for_la_1001268c;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf441:
      pcVar3 = s_Error__media_data_nonexistent_fo_100125f8;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    case -0x7ffbf440:
      pcVar3 = s_Error__media_label__scriptStyles_10012584;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      break;
    default:
      pcVar3 = s_Error__unknown_error_getting_med_100124f0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    }
  }
  else {
    pcVar3 = s_Error__couldn_t_prepare_media_in_10013a00;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  DAT_1001218c = 0;
  (**(code **)(*piVar1 + 100))(piVar1,pcVar3,param_2 + 0xc);
LAB_100062c7:
  if (DAT_1001218c != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x44));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_1001229c,param_2 + 0xc);
  }
  return iVar2;
}



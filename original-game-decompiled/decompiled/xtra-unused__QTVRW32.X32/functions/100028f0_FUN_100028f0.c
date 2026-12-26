
/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: int __cdecl FUN_100028f0(int param_1)
 * body: 100028f0-10002a47
 */

int __cdecl FUN_100028f0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  if (iVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar4 + 0x34))(piVar4,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar3 != 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Couldn_t_convert_string_to_integ_1001779c)
      ;
      return iVar3;
    }
    if (-1 < (int)piVar4) {
      bVar1 = FUN_10008e10(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return -0x7ffbffec;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Node_ID_must_be_a_positive_integ_10017778);
    return -0x7ffbffff;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Couldn_t_convert_string_to_integ_1001779c);
  return iVar3;
}



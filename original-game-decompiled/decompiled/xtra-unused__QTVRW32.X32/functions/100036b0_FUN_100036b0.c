
/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined4 __cdecl FUN_100036b0(int param_1)
 * body: 100036b0-1000380b
 */

undefined4 __cdecl FUN_100036b0(int param_1)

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
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 2) {
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Not_a_QTVR_object_movie_10017920);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  if (iVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar4 + 0x34))(piVar4,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar3 != 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Couldn_t_convert_string_to_integ_1001779c)
      ;
      return 0x80040001;
    }
    if (-1 < (int)piVar4) {
      bVar1 = FUN_10008b60(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Column_cannot_be_negative__10017938);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Couldn_t_convert_string_to_integ_1001779c);
  return 0x80040001;
}



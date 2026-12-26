
/* ==== FUN_10003a00 @ 10003a00 ==== 
 * signature: undefined4 __cdecl FUN_10003a00(int param_1)
 * body: 10003a00-10003b68
 */

undefined4 __cdecl FUN_10003a00(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *_Str1;
  int iVar4;
  undefined3 extraout_var;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 2) {
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Not_a_QTVR_object_movie_10017920);
    return 0;
  }
  iVar3 = -1;
  _Str1 = FUN_10004ee0(param_1);
  if (_Str1 != (char *)0x0) {
    iVar4 = __strcmpi(_Str1,&DAT_10017980);
    if (iVar4 == 0) {
      iVar3 = 0xb4;
    }
    else {
      iVar4 = __strcmpi(_Str1,s_right_10017978);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar4 = __strcmpi(_Str1,&DAT_10017974);
        if (iVar4 == 0) {
          iVar3 = 0x5a;
        }
        else {
          iVar4 = __strcmpi(_Str1,&DAT_1001796c);
          if (iVar4 == 0) {
            iVar3 = 0x10e;
          }
        }
      }
    }
    FUN_1000b830(_Str1);
    if (iVar3 != -1) {
      bVar1 = FUN_100088d0(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Nudge_direction_must_be__up____d_10017988);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Nudge_direction_must_be__up____d_10017988);
  return 0x80040001;
}




/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: undefined4 __cdecl FUN_10001a30(int param_1)
 * body: 10001a30-10001b59
 */

undefined4 __cdecl FUN_10001a30(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 != (char *)0x0) {
    iVar3 = FUN_100047e0(pcVar4,&local_4);
    FUN_1000b830(pcVar4);
    if (iVar3 == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Couldn_t_convert_string_to_integ_100176c8);
      return 0x80040001;
    }
    bVar1 = FUN_10008bf0(*(int *)(param_1 + 0x34));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Couldn_t_convert_string_to_integ_100176c8);
  return 0x80040001;
}



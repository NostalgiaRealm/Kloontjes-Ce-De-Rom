
/* ==== FUN_10003000 @ 10003000 ==== 
 * signature: undefined4 __cdecl FUN_10003000(int param_1)
 * body: 10003000-10003150
 */

undefined4 __cdecl FUN_10003000(int param_1)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,s_Not_a_QTVR_panorama_movie_100176f8)
    ;
    return 0;
  }
  pcVar3 = FUN_10004ee0(param_1);
  if (pcVar3 != (char *)0x0) {
    iVar2 = FUN_100047e0(pcVar3,&local_4);
    FUN_1000b830(pcVar3);
    if (iVar2 == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
                   s_Couldn_t_convert_string_to_integ_100176c8);
      return 0x80040001;
    }
    if (-1 < local_4) {
      iVar2 = FUN_10009200(*(void **)(param_1 + 0x34),local_4);
      if (iVar2 != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
                 s_Transition_speed_must_be_a_posit_10017830);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
               s_Couldn_t_convert_string_to_integ_100176c8);
  return 0x80040001;
}



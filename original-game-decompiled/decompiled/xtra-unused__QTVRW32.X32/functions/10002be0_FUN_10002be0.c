
/* ==== FUN_10002be0 @ 10002be0 ==== 
 * signature: int __cdecl FUN_10002be0(int param_1)
 * body: 10002be0-10002d58
 */

int __cdecl FUN_10002be0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  int iVar5;
  uint local_4;
  
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Couldn_t_convert_string_to_integ_100176c8);
    return -0x7ffbffff;
  }
  iVar3 = FUN_100047e0(pcVar4,(int *)&local_4);
  FUN_1000b830(pcVar4);
  if (iVar3 == 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Couldn_t_convert_string_to_integ_100176c8);
    return -0x7ffbffff;
  }
  local_4 = (local_4 & 0xffff00) >> 8;
  if (local_4 < 0x101) {
    if ((local_4 == 0x100) || (local_4 == 0)) goto LAB_10002d19;
  }
  else if ((local_4 == 0x200) || (local_4 == 0x400)) goto LAB_10002d19;
  iVar5 = -0x7ffbffff;
  FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Quality_must_be__0_0____1_0____2_100177c0);
LAB_10002d19:
  if ((iVar5 == 0) &&
     (bVar1 = FUN_10008fc0(*(int *)(param_1 + 0x34)), CONCAT31(extraout_var,bVar1) == 0)) {
    return -0x7ffbffec;
  }
  return iVar5;
}



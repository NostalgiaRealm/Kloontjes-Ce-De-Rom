
/* ==== FUN_10001c90 @ 10001c90 ==== 
 * signature: undefined4 __cdecl FUN_10001c90(int param_1)
 * body: 10001c90-10001db9
 */

undefined4 __cdecl FUN_10001c90(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 != (char *)0x0) {
    bVar1 = FUN_10004bd0(pcVar4,(undefined2 *)&local_4);
    FUN_1000b830(pcVar4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,
                   s_Couldn_t_convert_string_to_point_10017718);
      return 0x80040001;
    }
    iVar3 = FUN_10008aa0(*(void **)(param_1 + 0x34),local_4);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Couldn_t_convert_string_to_point_10017718);
  return 0x80040001;
}



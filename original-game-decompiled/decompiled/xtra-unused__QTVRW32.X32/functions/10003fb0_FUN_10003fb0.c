
/* ==== FUN_10003fb0 @ 10003fb0 ==== 
 * signature: undefined4 __cdecl FUN_10003fb0(int param_1)
 * body: 10003fb0-100040de
 */

undefined4 __cdecl FUN_10003fb0(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,
                 s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar3 = FUN_10008dc0(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x48));
  *(char **)(param_1 + 0x48) = pcVar4;
  iVar3 = FUN_10008dc0(*(void **)(param_1 + 0x34),FUN_10005370,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



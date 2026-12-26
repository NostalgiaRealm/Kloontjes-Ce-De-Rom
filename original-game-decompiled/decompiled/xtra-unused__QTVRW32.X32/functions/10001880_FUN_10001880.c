
/* ==== FUN_10001880 @ 10001880 ==== 
 * signature: uint __cdecl FUN_10001880(int param_1)
 * body: 10001880-10001963
 */

uint __cdecl FUN_10001880(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar1 != 0) goto LAB_100018c8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Movie_invalid__100176b8);
LAB_100018c8:
  pcVar2 = FUN_10004ee0(param_1);
  if (pcVar2 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Couldn_t_convert_string_to_integ_100176c8
                );
    return 0x80040001;
  }
  iVar3 = FUN_100047e0(pcVar2,&local_4);
  FUN_1000b830(pcVar2);
  if (iVar3 == 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Couldn_t_convert_string_to_integ_100176c8
                );
    return 0x80040001;
  }
  iVar3 = FUN_10009110(*(int *)(param_1 + 0x34));
  return -(uint)(iVar3 == 0) & 0x80040014;
}




/* ==== FUN_10008340 @ 10008340 ==== 
 * signature: undefined4 __stdcall FUN_10008340(int param_1, int param_2, int param_3)
 * body: 10008340-100083e0
 */

undefined4 FUN_10008340(int param_1,int param_2,int param_3)

{
  UINT uStyle;
  HFILE HVar1;
  undefined4 uVar2;
  _OFSTRUCT local_88;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    if ((param_2 < 0) || (2 < param_2)) {
      uVar2 = 0x80040055;
    }
    else if ((param_3 < 0) || (2 < param_3)) {
      uVar2 = 0x80040056;
    }
    else {
      *(char *)(param_1 + 0x114) = (char)param_2;
      *(char *)(param_1 + 0x115) = (char)param_3;
      uStyle = *(UINT *)(&DAT_1001b298 + param_2 * 4);
      *(undefined1 *)(param_1 + 0x116) = 0;
      HVar1 = OpenFile((LPCSTR)(param_1 + 8),&local_88,uStyle);
      *(HFILE *)(param_1 + 0x110) = HVar1;
      if (HVar1 == -1) {
        FUN_10007060((uint)local_88.nErrCode);
      }
    }
  }
  else {
    uVar2 = 0x80040051;
  }
  return uVar2;
}



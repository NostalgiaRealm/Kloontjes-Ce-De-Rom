
/* ==== FUN_10012eca @ 10012eca ==== 
 * signature: undefined4 __stdcall FUN_10012eca(undefined4 * param_1, byte * param_2, int param_3, char param_4)
 * body: 10012eca-10012f3d
 */

undefined4 FUN_10012eca(undefined4 *param_1,byte *param_2,int param_3,char param_4)

{
  byte *pbVar1;
  size_t _Size;
  void *_Dst;
  undefined4 uVar2;
  
  if (param_2 == (byte *)0x0) {
LAB_10012f36:
    uVar2 = 0;
  }
  else {
    while( true ) {
      if (param_3 == 0) break;
      pbVar1 = FUN_1000bb33(param_2,(int)param_4);
      if (pbVar1 == (byte *)0x0) {
        FUN_10012b35(param_1);
        goto LAB_10012f36;
      }
      param_2 = pbVar1 + 1;
      param_3 = param_3 + -1;
    }
    pbVar1 = FUN_1000bb33(param_2,(int)param_4);
    if (pbVar1 == (byte *)0x0) {
      _Size = lstrlenA((LPCSTR)param_2);
    }
    else {
      _Size = (int)pbVar1 - (int)param_2;
    }
    _Dst = (void *)FUN_10012e23(param_1,_Size);
    FID_conflict__memcpy(_Dst,param_2,_Size);
    uVar2 = 1;
  }
  return uVar2;
}



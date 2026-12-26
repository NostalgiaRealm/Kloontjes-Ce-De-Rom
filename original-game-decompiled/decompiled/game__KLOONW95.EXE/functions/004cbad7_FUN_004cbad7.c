
/* ==== FUN_004cbad7 @ 004cbad7 ==== 
 * signature: short __stdcall FUN_004cbad7(undefined4 param_1, undefined4 param_2, ushort param_3, short param_4, int param_5)
 * body: 004cbad7-004cbc93
 */

short FUN_004cbad7(undefined4 param_1,undefined4 param_2,ushort param_3,short param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  longlong lVar3;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  short local_6;
  
  local_6 = 0;
  if (param_4 != 0) {
    if (param_4 < 0) {
      param_3 = param_3 + param_4;
      param_4 = -param_4;
    }
    DAT_0052a7e4 = FUN_004a851e(2,(int)(short)((short)((int)((int)param_4 +
                                                            ((int)param_4 >> 0x1f & 3U)) >> 2) + 3)
                                  << 3);
    if (DAT_0052a7e4 != (HGLOBAL)0x0) {
      DAT_0052a7e8 = GlobalLock(DAT_0052a7e4);
      if (DAT_0052a7e8 == (LPVOID)0x0) {
        FUN_004a865f(DAT_0052a7e4);
        DAT_0052a7e4 = (HGLOBAL)0x0;
      }
      else {
        local_28 = (double)((int)param_2._2_2_ - (int)param_1._2_2_) * 0.5;
        local_20 = (double)((int)(short)param_2 - (int)(short)param_1) * 0.5;
        local_18 = (double)(int)param_1._2_2_ + local_28;
        local_10 = (double)(int)(short)param_1 + local_20;
        if ((short)param_3 < 0) {
          param_3 = param_3 + ((ushort)(0x167 - param_3) / 0x168) * 0x168;
        }
        if (0x168 < (short)param_3) {
          param_3 = param_3 + ((ushort)(param_3 - 1) / 0x168) * -0x168;
        }
        uVar2 = param_3 + param_4;
        while( true ) {
          FUN_004cb93f(param_3,&local_30,&local_38);
          iVar1 = (int)local_6;
          lVar3 = __ftol();
          *(int *)((int)DAT_0052a7e8 + iVar1 * 8) = (int)lVar3;
          lVar3 = __ftol();
          local_6 = local_6 + 1;
          *(int *)((int)DAT_0052a7e8 + iVar1 * 8 + 4) = (int)lVar3;
          if (param_3 == uVar2) break;
          param_3 = param_3 + 4;
          if ((short)uVar2 < (short)param_3) {
            param_3 = uVar2;
          }
        }
        if (param_5 != 0) {
          iVar1 = (int)local_6;
          lVar3 = __ftol();
          *(int *)((int)DAT_0052a7e8 + iVar1 * 8) = (int)lVar3;
          lVar3 = __ftol();
          local_6 = local_6 + 1;
          *(int *)((int)DAT_0052a7e8 + iVar1 * 8 + 4) = (int)lVar3;
        }
      }
    }
  }
  return local_6;
}



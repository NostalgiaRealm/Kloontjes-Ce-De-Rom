
/* ==== thunk_FUN_10004aa0 @ 10001415 ==== 
 * signature: int __stdcall thunk_FUN_10004aa0(LPSTR param_1, LPCSTR param_2)
 * body: 10001415-10001419
 * thunk to: FUN_10004aa0
 */

int thunk_FUN_10004aa0(LPSTR param_1,LPCSTR param_2)

{
  int iVar1;
  HANDLE pvVar2;
  HWND pHVar3;
  HWND hWnd;
  HMMIO hmmio;
  MMRESULT MVar4;
  LONG LVar5;
  int iVar6;
  int unaff_EDI;
  undefined1 uStack_2b6;
  undefined1 uStack_2b5;
  undefined2 uStack_2b4;
  undefined1 uStack_2b2;
  undefined1 uStack_2b1;
  short sStack_2b0;
  ushort uStack_2ae;
  int iStack_2ac;
  ushort uStack_2a4;
  _MMCKINFO _Stack_2a0;
  _MMCKINFO _Stack_28c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int iStack_270;
  HANDLE pvStack_260;
  undefined4 *puStack_25c;
  uint uStack_258;
  HANDLE pvStack_254;
  HMMIO pHStack_250;
  short *psStack_24c;
  uint uStack_248;
  LONG LStack_244;
  CHAR aCStack_240 [64];
  CHAR aCStack_200 [256];
  CHAR aCStack_100 [256];
  
  iVar6 = 0;
  iVar1 = FUN_10003c20((int *)&uStack_2b4,&uStack_2b6,&uStack_2b5);
  if (iVar1 == 0) {
    puStack_25c = (undefined4 *)0x0;
    if ((DAT_10075934 != 0) &&
       (pvVar2 = CreateFileA(param_2,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
       pvVar2 != (HANDLE)0xffffffff)) {
      CloseHandle(pvVar2);
      LoadStringA(DAT_10075954,9,aCStack_100,0x100);
      wsprintfA(aCStack_200,aCStack_100,param_2);
      pHVar3 = GetParent(DAT_10075950);
      hWnd = DAT_10075950;
      if (pHVar3 != (HWND)0x0) {
        hWnd = GetParent(DAT_10075950);
      }
      iVar1 = MessageBoxA(hWnd,aCStack_200,(LPCSTR)0x0,3);
      if (iVar1 == 2) {
        return unaff_EDI;
      }
      if (iVar1 == 7) {
        return unaff_EDI;
      }
    }
    hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x10000);
    if (hmmio == (HMMIO)0x0) {
      iVar1 = -0x7ffbffec;
    }
    else {
      _Stack_28c.fccType = 0x45564157;
      pHStack_250 = hmmio;
      MVar4 = mmioDescend(hmmio,&_Stack_28c,(MMCKINFO *)0x0,0x20);
      if (MVar4 == 0) {
        _Stack_2a0.ckid = 0x20746d66;
        MVar4 = mmioDescend(hmmio,&_Stack_2a0,&_Stack_28c,0x10);
        if (MVar4 == 0) {
          LVar5 = mmioRead(hmmio,(HPSTR)&sStack_2b0,0xe);
          if (LVar5 == 0xe) {
            psStack_24c = &sStack_2b0;
            uStack_248 = (uint)uStack_2a4 / (uint)uStack_2ae;
            if (sStack_2b0 == 1) {
              mmioAscend(hmmio,&_Stack_2a0,0);
              _Stack_2a0.ckid = 0x61746164;
              MVar4 = mmioDescend(hmmio,&_Stack_2a0,&_Stack_28c,0x10);
              if (MVar4 == 0) {
                if (_Stack_2a0.cksize == 0) {
                  iVar1 = -0x7ffbffec;
                }
                else {
                  uStack_258 = _Stack_2a0.cksize / ((ushort)psStack_24c[1] * uStack_248);
                  LStack_244 = mmioSeek(hmmio,0,1);
                  pvStack_254 = CreateFileA(param_2,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                                            (HANDLE)0x0);
                  if (pvStack_254 == (HANDLE)0xffffffff) {
                    iVar1 = -0x7ffbffec;
                  }
                  else {
                    iVar6 = FUN_10004a50(iStack_2ac);
                    if (iVar6 == iStack_2ac) {
                      iVar6 = 0;
                    }
                    iVar1 = CONCAT13(uStack_2b1,CONCAT12(uStack_2b2,uStack_2b4));
                    if (iVar1 == 8000) {
                      if (iStack_2ac != 8000) {
                        iVar6 = 8000;
                      }
                    }
                    else if (((iVar1 == 16000) || (iVar1 == 24000)) && (iStack_2ac != 16000)) {
                      iVar6 = 16000;
                    }
                    iVar1 = 0;
                    pvStack_260 = (HANDLE)0x0;
                    pvVar2 = pvStack_260;
                    if (iVar6 == 0) {
LAB_10004dfc:
                      iVar1 = FUN_10004050((int)&puStack_25c);
                    }
                    else {
                      do {
                        pvStack_260 = pvVar2;
                        wsprintfA(aCStack_240,s_xxx_d_tmp_10078154,iVar1);
                        pvStack_260 = CreateFileA(aCStack_240,0xc0000000,0,
                                                  (LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
                        if (pvStack_260 != (HANDLE)0xffffffff) {
                          puStack_25c = &uStack_278;
                          uStack_278 = 1;
                          uStack_274 = 2;
                          iStack_270 = iVar6;
                          iVar1 = FUN_10004690((int *)&puStack_25c);
                          if (iVar1 != 0) goto LAB_10004e18;
                          _llseek((HFILE)pvStack_260,0,0);
                          goto LAB_10004dfc;
                        }
                        iVar1 = iVar1 + 1;
                        pvVar2 = (HANDLE)0xffffffff;
                      } while (iVar1 != 100);
                      iVar1 = -0x7ffbffec;
                    }
                  }
                }
              }
              else {
                iVar1 = -0x7ffbffec;
              }
            }
            else {
              iVar1 = -0x7ffbffec;
            }
          }
          else {
            iVar1 = -0x7ffbffec;
          }
        }
        else {
          iVar1 = -0x7ffbffec;
        }
      }
      else {
        iVar1 = -0x7ffbffec;
      }
    }
LAB_10004e18:
    if (pvStack_254 != (HANDLE)0x0) {
      CloseHandle(pvStack_254);
    }
    if ((iVar6 != 0) && (pvStack_260 != (HANDLE)0x0)) {
      CloseHandle(pvStack_260);
      DeleteFileA(aCStack_240);
    }
    if (iVar1 != 0) {
      DeleteFileA(param_2);
    }
    if (hmmio != (HMMIO)0x0) {
      mmioClose(hmmio,0);
    }
  }
  return unaff_EDI;
}



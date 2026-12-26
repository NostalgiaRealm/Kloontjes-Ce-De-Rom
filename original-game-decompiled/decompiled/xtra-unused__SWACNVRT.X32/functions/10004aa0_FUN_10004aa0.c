
/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: int __stdcall FUN_10004aa0(LPSTR param_1, LPCSTR param_2)
 * body: 10004aa0-10004e7b
 */

int FUN_10004aa0(LPSTR param_1,LPCSTR param_2)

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
  undefined1 local_2b6;
  undefined1 uStack_2b5;
  undefined2 uStack_2b4;
  undefined1 uStack_2b2;
  undefined1 uStack_2b1;
  short local_2b0;
  ushort local_2ae;
  int local_2ac;
  ushort local_2a4;
  _MMCKINFO local_2a0;
  _MMCKINFO local_28c;
  undefined4 local_278;
  undefined4 local_274;
  int local_270;
  HANDLE local_260;
  undefined4 *local_25c;
  uint local_258;
  HANDLE local_254;
  HMMIO local_250;
  short *local_24c;
  uint local_248;
  LONG local_244;
  CHAR local_240 [64];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  iVar6 = 0;
  iVar1 = FUN_10003c20((int *)&uStack_2b4,&local_2b6,&uStack_2b5);
  if (iVar1 == 0) {
    local_25c = (undefined4 *)0x0;
    if ((DAT_10075934 != 0) &&
       (pvVar2 = CreateFileA(param_2,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
       pvVar2 != (HANDLE)0xffffffff)) {
      CloseHandle(pvVar2);
      LoadStringA(DAT_10075954,9,local_100,0x100);
      wsprintfA(local_200,local_100,param_2);
      pHVar3 = GetParent(DAT_10075950);
      hWnd = DAT_10075950;
      if (pHVar3 != (HWND)0x0) {
        hWnd = GetParent(DAT_10075950);
      }
      iVar1 = MessageBoxA(hWnd,local_200,(LPCSTR)0x0,3);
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
      local_28c.fccType = 0x45564157;
      local_250 = hmmio;
      MVar4 = mmioDescend(hmmio,&local_28c,(MMCKINFO *)0x0,0x20);
      if (MVar4 == 0) {
        local_2a0.ckid = 0x20746d66;
        MVar4 = mmioDescend(hmmio,&local_2a0,&local_28c,0x10);
        if (MVar4 == 0) {
          LVar5 = mmioRead(hmmio,(HPSTR)&local_2b0,0xe);
          if (LVar5 == 0xe) {
            local_24c = &local_2b0;
            local_248 = (uint)local_2a4 / (uint)local_2ae;
            if (local_2b0 == 1) {
              mmioAscend(hmmio,&local_2a0,0);
              local_2a0.ckid = 0x61746164;
              MVar4 = mmioDescend(hmmio,&local_2a0,&local_28c,0x10);
              if (MVar4 == 0) {
                if (local_2a0.cksize == 0) {
                  iVar1 = -0x7ffbffec;
                }
                else {
                  local_258 = local_2a0.cksize / ((ushort)local_24c[1] * local_248);
                  local_244 = mmioSeek(hmmio,0,1);
                  local_254 = CreateFileA(param_2,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                                          (HANDLE)0x0);
                  if (local_254 == (HANDLE)0xffffffff) {
                    iVar1 = -0x7ffbffec;
                  }
                  else {
                    iVar6 = FUN_10004a50(local_2ac);
                    if (iVar6 == local_2ac) {
                      iVar6 = 0;
                    }
                    iVar1 = CONCAT13(uStack_2b1,CONCAT12(uStack_2b2,uStack_2b4));
                    if (iVar1 == 8000) {
                      if (local_2ac != 8000) {
                        iVar6 = 8000;
                      }
                    }
                    else if (((iVar1 == 16000) || (iVar1 == 24000)) && (local_2ac != 16000)) {
                      iVar6 = 16000;
                    }
                    iVar1 = 0;
                    local_260 = (HANDLE)0x0;
                    pvVar2 = local_260;
                    if (iVar6 == 0) {
LAB_10004dfc:
                      iVar1 = FUN_10004050((int)&local_25c);
                    }
                    else {
                      do {
                        local_260 = pvVar2;
                        wsprintfA(local_240,s_xxx_d_tmp_10078154,iVar1);
                        local_260 = CreateFileA(local_240,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,
                                                0x80,(HANDLE)0x0);
                        if (local_260 != (HANDLE)0xffffffff) {
                          local_25c = &local_278;
                          local_278 = 1;
                          local_274 = 2;
                          local_270 = iVar6;
                          iVar1 = FUN_10004690((int *)&local_25c);
                          if (iVar1 != 0) goto LAB_10004e18;
                          _llseek((HFILE)local_260,0,0);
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
    if (local_254 != (HANDLE)0x0) {
      CloseHandle(local_254);
    }
    if ((iVar6 != 0) && (local_260 != (HANDLE)0x0)) {
      CloseHandle(local_260);
      DeleteFileA(local_240);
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



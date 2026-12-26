
/* ==== FUN_10009bd0 @ 10009bd0 ==== 
 * signature: BOOL __cdecl FUN_10009bd0(HDC param_1, int param_2, int param_3, int param_4, int param_5, HGLOBAL param_6, int param_7, int param_8, int param_9, int param_10, DWORD param_11)
 * body: 10009bd0-10009c73
 */

BOOL __cdecl
FUN_10009bd0(HDC param_1,int param_2,int param_3,int param_4,int param_5,HGLOBAL param_6,int param_7
            ,int param_8,int param_9,int param_10,DWORD param_11)

{
  ushort uVar1;
  BOOL BVar2;
  BITMAPINFO *lpbmi;
  
  if (param_6 == (HGLOBAL)0x0) {
    BVar2 = PatBlt(param_1,param_7,param_8,param_9,param_10,param_11);
    return BVar2;
  }
  lpbmi = GlobalLock(param_6);
  if (lpbmi == (BITMAPINFO *)0x0) {
    return 0;
  }
  uVar1 = FUN_100098a0((int *)lpbmi);
  StretchDIBits(param_1,param_2,param_3,param_4,param_5,param_7,param_8,param_9,param_10,
                (void *)((int)&(((BITMAPINFO *)(lpbmi->bmiColors + -10))->bmiHeader).biSize +
                        (uint)uVar1 + (uint)(ushort)(lpbmi->bmiHeader).biSize),lpbmi,0,param_11);
  GlobalUnlock(param_6);
  return 1;
}



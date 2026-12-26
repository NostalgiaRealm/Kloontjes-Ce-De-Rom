
/* ==== FUN_004c9846 @ 004c9846 ==== 
 * signature: undefined4 __stdcall FUN_004c9846(HBITMAP param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004c9846-004c98c3
 */

undefined4 FUN_004c9846(HBITMAP param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  LPBITMAPINFO ptVar1;
  undefined4 uVar2;
  
  DAT_0052a7d4 = DAT_0052a7d4 + 1;
  ptVar1 = DAT_0052a7cc;
  hMem = DAT_0052a7d0;
  if (DAT_0052a7d4 != 1) {
    hMem = FUN_004a851e(2,0x428);
    if (hMem == (HGLOBAL)0x0) {
      DAT_0052a7d4 = DAT_0052a7d4 + -1;
      ptVar1 = (LPBITMAPINFO)0x0;
    }
    else {
      ptVar1 = GlobalLock(hMem);
    }
  }
  FUN_004c977d(param_1,param_2,ptVar1);
  *param_3 = hMem;
  *param_4 = ptVar1;
  if (((hMem == (HGLOBAL)0x0) || (ptVar1 == (LPBITMAPINFO)0x0)) || (uVar2 = 1, DAT_00536724 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}



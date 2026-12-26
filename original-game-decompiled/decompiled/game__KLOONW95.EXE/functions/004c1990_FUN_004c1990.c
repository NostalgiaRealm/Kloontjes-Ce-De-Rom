
/* ==== FUN_004c1990 @ 004c1990 ==== 
 * signature: BOOL __stdcall FUN_004c1990(int * param_1, uint param_2, int param_3, int param_4)
 * body: 004c1990-004c1af2
 */

BOOL FUN_004c1990(int *param_1,uint param_2,int param_3,int param_4)

{
  DWORD *pDVar1;
  uint uVar2;
  LPPRINTDLGA ptVar3;
  int iVar4;
  ushort *puVar5;
  BOOL BVar6;
  DEVMODEA *local_8;
  
  BVar6 = 0;
  local_8 = (DEVMODEA *)0x0;
  ptVar3 = GlobalLock(DAT_005352a8);
  if (ptVar3 != (LPPRINTDLGA)0x0) {
    if (ptVar3->hDC != (HDC)0x0) {
      DeleteDC(ptVar3->hDC);
      ptVar3->hDC = (HDC)0x0;
    }
    pDVar1 = &ptVar3->Flags;
    uVar2 = *pDVar1;
    *pDVar1 = uVar2 & 0xfffffbbf;
    *pDVar1 = param_2 | uVar2 & 0xfffffbbf | 0x100;
    FUN_004c1814(param_1,ptVar3);
    iVar4 = FUN_004fd817();
    FUN_0042eeee(iVar4,0,1);
    FUN_004c0a68(1,0,param_1,ptVar3);
    BVar6 = FUN_004c17ca(ptVar3);
    FUN_004c0a68(0,BVar6,param_1,ptVar3);
    FUN_0042eeee(iVar4,1,1);
    if (param_4 == 0) {
      if (BVar6 != 0) {
        FUN_004c1159(param_1,(int)ptVar3,(param_2 & 0x400) >> 10);
      }
    }
    else {
      FUN_004c1921(param_1,(int)ptVar3);
    }
    if ((param_3 == 0) && (ptVar3->hDC != (HDC)0x0)) {
      DeleteDC(ptVar3->hDC);
      ptVar3->hDC = (HDC)0x0;
    }
    if (DAT_0052872c != (HDC)0x0) {
      DeleteDC(DAT_0052872c);
      DAT_0052872c = (HDC)0x0;
    }
    if (ptVar3->hDevMode != (HGLOBAL)0x0) {
      local_8 = GlobalLock(ptVar3->hDevMode);
    }
    if (ptVar3->hDevNames != (HGLOBAL)0x0) {
      puVar5 = GlobalLock(ptVar3->hDevNames);
      DAT_0052872c = CreateICA((LPCSTR)((uint)*puVar5 + (int)puVar5),
                               (LPCSTR)((uint)puVar5[1] + (int)puVar5),
                               (LPCSTR)((uint)puVar5[2] + (int)puVar5),local_8);
      GlobalUnlock(ptVar3->hDevNames);
    }
    if (local_8 != (DEVMODEA *)0x0) {
      GlobalUnlock(ptVar3->hDevMode);
    }
    if (ptVar3 != (LPPRINTDLGA)0x0) {
      GlobalUnlock(DAT_005352a8);
    }
  }
  return BVar6;
}



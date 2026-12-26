
/* ==== FUN_1001fcd1 @ 1001fcd1 ==== 
 * signature: int __thiscall FUN_1001fcd1(void * this, int * param_1)
 * body: 1001fcd1-1001fe0c
 */

int __thiscall FUN_1001fcd1(void *this,int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  DWORD DVar5;
  DEVMODEA *lpdm;
  
  FUN_1001fa99(this,0);
  *(undefined4 *)(param_1[0x11] + 8) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)(param_1[0x11] + 0xc) = *(undefined4 *)((int)this + 0x8c);
  if (*(HGLOBAL *)((int)this + 0x88) != (HGLOBAL)0x0) {
    pvVar3 = GlobalLock(*(HGLOBAL *)((int)this + 0x88));
    if (*(short *)((int)pvVar3 + 0x44) == 1) {
      pbVar1 = (byte *)(param_1[0x11] + 0x14);
      *pbVar1 = *pbVar1 | 0x10;
    }
    else {
      pbVar1 = (byte *)(param_1[0x11] + 0x14);
      *pbVar1 = *pbVar1 & 0xef;
    }
    GlobalUnlock(*(HGLOBAL *)((int)this + 0x88));
  }
  pcVar2 = *(code **)(*param_1 + 0x70);
  iVar4 = (*pcVar2)();
  while( true ) {
    if ((iVar4 == 1) || (iVar4 == 2)) {
      hMem = *(HGLOBAL *)(param_1[0x11] + 8);
      *(HGLOBAL *)((int)this + 0x88) = hMem;
      *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1[0x11] + 0xc);
      if (hMem != (HGLOBAL)0x0) {
        lpdm = GlobalLock(hMem);
        if ((*(byte *)(param_1[0x11] + 0x14) & 0x10) == 0) {
          lpdm->dmCollate = 0;
        }
        else {
          lpdm->dmCollate = 1;
        }
        if (*(HDC *)(param_1[0x11] + 0x10) != (HDC)0x0) {
          ResetDCA(*(HDC *)(param_1[0x11] + 0x10),lpdm);
        }
        GlobalUnlock(*(HGLOBAL *)((int)this + 0x88));
      }
      return iVar4;
    }
    DVar5 = CommDlgExtendedError();
    if ((DVar5 != 0x1009) && (DVar5 != 0x100b)) break;
    if (*(HGLOBAL *)(param_1[0x11] + 0xc) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1[0x11] + 0xc));
      *(undefined4 *)(param_1[0x11] + 0xc) = 0;
      *(undefined4 *)((int)this + 0x8c) = 0;
    }
    if (*(HGLOBAL *)(param_1[0x11] + 8) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1[0x11] + 8));
      *(undefined4 *)(param_1[0x11] + 8) = 0;
      *(undefined4 *)((int)this + 0x88) = 0;
    }
    iVar4 = (*pcVar2)();
  }
  return iVar4;
}



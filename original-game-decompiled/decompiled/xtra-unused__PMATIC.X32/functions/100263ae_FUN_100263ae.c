
/* ==== FUN_100263ae @ 100263ae ==== 
 * signature: undefined __thiscall FUN_100263ae(void * this, int param_1)
 * body: 100263ae-10026493
 */

void __thiscall FUN_100263ae(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  HGDIOBJ h;
  HDC hdc;
  int iVar3;
  HFONT pHVar4;
  undefined1 *pv;
  undefined1 local_7c [28];
  CHAR local_60 [32];
  LOGFONTA local_40;
  
  FUN_1001b5c7((void *)((int)this + 0x40),*(int *)((int)this + 0x48),0);
  if (*(int *)((int)this + 0x54) == 0) {
    pvVar1 = (void *)SendMessageA(*(HWND *)((int)this + 0x1c),0x31,0,0);
    iVar2 = FUN_1002163b(pvVar1);
    if (iVar2 != 0) {
      GetObjectA(*(HANDLE *)(iVar2 + 4),0x3c,&local_40);
      pv = local_7c;
      iVar2 = 0x3c;
      h = GetStockObject(0xd);
      GetObjectA(h,iVar2,pv);
      iVar2 = lstrcmpiA(local_40.lfFaceName,local_60);
      if (iVar2 != 0) {
        hdc = GetDC((HWND)0x0);
        iVar2 = GetDeviceCaps(hdc,0x5a);
        iVar3 = GetDeviceCaps(*(HDC *)(param_1 + 8),0x5a);
        local_40.lfHeight = MulDiv(local_40.lfHeight,iVar3,iVar2);
        iVar2 = GetDeviceCaps(hdc,0x58);
        iVar3 = GetDeviceCaps(*(HDC *)(param_1 + 8),0x58);
        local_40.lfWidth = MulDiv(local_40.lfWidth,iVar3,iVar2);
        ReleaseDC((HWND)0x0,hdc);
        pHVar4 = CreateFontIndirectA(&local_40);
        *(HFONT *)((int)this + 0x58) = pHVar4;
        *(HFONT *)((int)this + 0x54) = pHVar4;
      }
    }
  }
  return;
}



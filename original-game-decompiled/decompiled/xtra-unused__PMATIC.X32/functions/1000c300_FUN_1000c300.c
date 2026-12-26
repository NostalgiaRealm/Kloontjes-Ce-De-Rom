
/* ==== FUN_1000c300 @ 1000c300 ==== 
 * signature: undefined __fastcall FUN_1000c300(int param_1)
 * body: 1000c300-1000c3b7
 */

void __fastcall FUN_1000c300(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  void *this;
  ushort *puVar4;
  DEVMODEA *pdm;
  undefined4 *puVar5;
  HDC pHVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar4 = GlobalLock(*(HGLOBAL *)(param_1 + 4));
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    pdm = GlobalLock(*(HGLOBAL *)(param_1 + 8));
    puVar5 = (undefined4 *)FUN_10013a4b(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      puVar5 = FUN_10020bce(puVar5);
      *(undefined4 **)(param_1 + 0xc) = puVar5;
    }
    this = *(void **)(param_1 + 0xc);
    pHVar6 = CreateDCA((LPCSTR)((uint)uVar1 + (int)puVar4),(LPCSTR)((uint)uVar2 + (int)puVar4),
                       (LPCSTR)((uint)uVar3 + (int)puVar4),pdm);
    FUN_10020c5a(this,pHVar6);
    GlobalUnlock(*(HGLOBAL *)(param_1 + 4));
    GlobalUnlock(*(HGLOBAL *)(param_1 + 8));
    return;
  }
  pHVar6 = GetDC((HWND)0x0);
  uVar7 = FUN_10020c43(pHVar6);
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  return;
}



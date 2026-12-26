
/* ==== FUN_10011770 @ 10011770 ==== 
 * signature: undefined4 __fastcall FUN_10011770(int param_1)
 * body: 10011770-100117ec
 */

undefined4 __fastcall FUN_10011770(int param_1)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  ushort *puVar3;
  DEVMODEA *pdm;
  HDC pHVar4;
  
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 0x44) + 0xc);
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0;
  }
  else {
    puVar3 = GlobalLock(pvVar1);
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 0x44) + 8);
    if (pvVar1 == (HGLOBAL)0x0) {
      pdm = (DEVMODEA *)0x0;
    }
    else {
      pdm = GlobalLock(pvVar1);
    }
    if (puVar3 == (ushort *)0x0) {
      uVar2 = 0;
    }
    else {
      pHVar4 = CreateDCA((LPCSTR)((uint)*puVar3 + (int)puVar3),
                         (LPCSTR)((uint)puVar3[1] + (int)puVar3),
                         (LPCSTR)((uint)puVar3[2] + (int)puVar3),pdm);
      *(HDC *)(*(int *)(param_1 + 0x44) + 0x10) = pHVar4;
      GlobalUnlock(*(HGLOBAL *)(*(int *)(param_1 + 0x44) + 0xc));
      pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 0x44) + 8);
      if (pvVar1 != (HGLOBAL)0x0) {
        GlobalUnlock(pvVar1);
      }
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10);
    }
  }
  return uVar2;
}



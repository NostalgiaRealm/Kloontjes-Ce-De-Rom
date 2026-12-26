
/* ==== FUN_10003510 @ 10003510 ==== 
 * signature: undefined __thiscall FUN_10003510(void * this, void * param_1, int param_2, int param_3)
 * body: 10003510-10003705
 */

void __thiscall FUN_10003510(void *this,void *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  ushort uVar3;
  HGDIOBJ pvVar4;
  int iVar5;
  int iVar6;
  HGLOBAL hMem;
  LPVOID pvVar7;
  byte bVar8;
  ushort uVar9;
  HBITMAP hbm;
  uint uVar10;
  HDC hdc;
  int iVar11;
  undefined1 local_18 [4];
  int local_14;
  UINT local_10;
  uint local_8;
  
  if (param_3 == 0) {
    if (param_1 == (void *)0x0) {
      pvVar4 = GetStockObject(0xf);
      param_3 = FUN_1002163b(pvVar4);
    }
    else {
      pvVar4 = GetStockObject(0xf);
      iVar5 = FUN_1002163b(pvVar4);
      param_3 = FUN_10020f5b(param_1,iVar5,0);
      FUN_10020f5b(param_1,param_3,0);
    }
  }
  GetObjectA(*(HANDLE *)(param_2 + 4),0x18,local_18);
  iVar11 = (local_8 & 0xffff) * (local_8 >> 0x10);
  iVar5 = FUN_100038d0(local_14,local_10,iVar11);
  iVar6 = FUN_100038b0(iVar11);
  hMem = GlobalAlloc(0x40,iVar6 + iVar5 + 0x28);
  *(HGLOBAL *)((int)this + 0x1c) = hMem;
  pvVar7 = GlobalLock(hMem);
  *(LPVOID *)((int)this + 0xc) = pvVar7;
  *(LPVOID *)((int)this + 0x10) = pvVar7;
  *(int *)((int)this + 0x14) = (int)pvVar7 + 0x28;
  iVar5 = FUN_100038b0(iVar11);
  *(int *)((int)this + 0x18) = (int)pvVar7 + iVar5 + 0x28;
  **(undefined4 **)((int)this + 0x10) = 0x28;
  *(int *)(*(int *)((int)this + 0x10) + 4) = local_14;
  *(UINT *)(*(int *)((int)this + 0x10) + 8) = local_10;
  *(undefined2 *)(*(int *)((int)this + 0x10) + 0xc) = 1;
  *(short *)(*(int *)((int)this + 0x10) + 0xe) = (short)iVar11;
  if (iVar11 < 9) {
    *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10) = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10) = 3;
    piVar1 = *(int **)((int)this + 0x14);
    uVar3 = (ushort)(iVar11 / 3);
    if (uVar3 != 0) {
      do {
        bVar8 = (byte)uVar9;
        uVar9 = uVar9 + 1;
        uVar10 = uVar10 | 1 << (bVar8 & 0x1f);
      } while (uVar9 < uVar3);
    }
    bVar8 = (byte)(iVar11 / 3);
    *piVar1 = uVar10 << (bVar8 * '\x02' & 0x1f);
    piVar1[1] = uVar10 << (bVar8 & 0x1f);
    piVar1[2] = uVar10;
  }
  uVar2 = *(undefined4 *)(*(int *)((int)this + 0x10) + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x10) + 4);
  *(undefined4 *)((int)this + 8) = uVar2;
  iVar5 = FUN_10020f5b(param_1,param_3,0);
  RealizePalette(*(HDC *)((int)param_1 + 4));
  hbm = (HBITMAP)0x0;
  if (param_2 != 0) {
    hbm = *(HBITMAP *)(param_2 + 4);
  }
  hdc = (HDC)0x0;
  if (param_1 != (void *)0x0) {
    hdc = *(HDC *)((int)param_1 + 4);
  }
  GetDIBits(hdc,hbm,0,local_10,*(LPVOID *)((int)this + 0x18),*(LPBITMAPINFO *)((int)this + 0xc),0);
  FUN_10020f5b(param_1,iVar5,0);
  return;
}




/* ==== FUN_1002982a @ 1002982a ==== 
 * signature: undefined __thiscall FUN_1002982a(void * this, int param_1)
 * body: 1002982a-100299af;100299c3-10029a4c
 */

void __thiscall FUN_1002982a(void *this,int param_1)

{
  byte *pbVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_13c [68];
  LPPRINTDLGA local_f8;
  undefined1 local_b0 [68];
  LPPRINTDLGA local_6c;
  undefined1 local_24 [12];
  uint local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10029a4d;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  if ((param_1 == 0) && (*(HGLOBAL *)((int)this + 0x8c) != (HGLOBAL)0x0)) {
    pvVar2 = GlobalLock(*(HGLOBAL *)((int)this + 0x8c));
    if ((*(byte *)((int)pvVar2 + 6) & 1) != 0) {
      FUN_1001a530(local_b0,1,0x14000c,0);
      local_8 = 0;
      pbVar1 = (byte *)((int)&local_6c->Flags + 1);
      *pbVar1 = *pbVar1 | 4;
      PrintDlgA(local_6c);
      if (local_6c->hDevNames == (HGLOBAL)0x0) {
        if (*(HGLOBAL *)((int)local_14 + 0x88) != (HGLOBAL)0x0) {
          GlobalFree(*(HGLOBAL *)((int)local_14 + 0x88));
        }
        GlobalFree(*(HGLOBAL *)((int)local_14 + 0x8c));
        *(undefined4 *)((int)local_14 + 0x88) = 0;
        *(undefined4 *)((int)local_14 + 0x8c) = 0;
      }
      else {
        puVar3 = FUN_1001a7bd(local_b0,local_24);
        local_8._0_1_ = 1;
        iVar4 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar2 + 2) + (int)pvVar2),(LPCSTR)*puVar3)
        ;
        local_8 = (uint)local_8._1_3_ << 8;
        local_18 = (uint)(iVar4 != 0);
        FUN_100299b0();
        if (local_18 == 0) {
          if (local_6c->hDevMode != (HGLOBAL)0x0) {
            GlobalFree(local_6c->hDevMode);
          }
          if (local_6c->hDevNames != (HGLOBAL)0x0) {
            GlobalFree(local_6c->hDevNames);
          }
        }
        else {
          if (*(HGLOBAL *)((int)local_14 + 0x88) != (HGLOBAL)0x0) {
            GlobalFree(*(HGLOBAL *)((int)local_14 + 0x88));
          }
          GlobalFree(*(HGLOBAL *)((int)local_14 + 0x8c));
          *(HGLOBAL *)((int)local_14 + 0x88) = local_6c->hDevMode;
          *(HGLOBAL *)((int)local_14 + 0x8c) = local_6c->hDevNames;
        }
      }
      local_8 = 0xffffffff;
      FUN_100299b8();
    }
  }
  else {
    FUN_1001a530(local_13c,1,0x14000c,0);
    local_8 = 2;
    pbVar1 = (byte *)((int)&local_f8->Flags + 1);
    *pbVar1 = *pbVar1 | 4;
    PrintDlgA(local_f8);
    if (*(HGLOBAL *)((int)local_14 + 0x88) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)((int)local_14 + 0x88));
    }
    if (*(HGLOBAL *)((int)local_14 + 0x8c) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)((int)local_14 + 0x8c));
    }
    local_8 = 0xffffffff;
    *(HGLOBAL *)((int)local_14 + 0x88) = local_f8->hDevMode;
    *(HGLOBAL *)((int)local_14 + 0x8c) = local_f8->hDevNames;
    FUN_10029a57();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



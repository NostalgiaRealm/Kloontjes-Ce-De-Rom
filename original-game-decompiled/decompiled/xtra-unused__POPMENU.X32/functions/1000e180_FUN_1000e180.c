
/* ==== FUN_1000e180 @ 1000e180 ==== 
 * signature: undefined __thiscall FUN_1000e180(void * this, HDC param_1, uint param_2, uint param_3, short param_4)
 * body: 1000e180-1000e319
 */

void __thiscall FUN_1000e180(void *this,HDC param_1,uint param_2,uint param_3,short param_4)

{
  HDC pHVar1;
  undefined4 *puVar2;
  HBITMAP pHVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e335;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_1000bb47(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10039444;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  pHVar1 = CreateCompatibleDC(param_1);
  *(HDC *)((int)this + 0x30) = pHVar1;
  if (*(int *)((int)this + 0x30) == 0) {
    puVar2 = FUN_10002d20(local_18,0xffffe0be);
    local_8._0_1_ = 1;
    local_14 = *puVar2;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000e323();
  }
  *(undefined4 *)((int)this + 0x38) = 0x28;
  *(uint *)((int)this + 0x3c) = param_2 & 0xffff;
  *(uint *)((int)this + 0x40) = param_3 & 0xffff;
  *(undefined2 *)((int)this + 0x44) = 1;
  *(short *)((int)this + 0x46) = param_4;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  if (param_4 == 8) {
    *(undefined4 *)((int)this + 0x58) = 0x100;
  }
  else {
    *(undefined4 *)((int)this + 0x58) = 0;
  }
  *(undefined4 *)((int)this + 0x5c) = 0;
  pHVar3 = CreateDIBitmap(param_1,(BITMAPINFOHEADER *)((int)this + 0x38),0,(void *)0x0,
                          (BITMAPINFO *)0x0,0);
  *(HBITMAP *)((int)this + 0x34) = pHVar3;
  if (*(int *)((int)this + 0x34) == 0) {
    puVar2 = FUN_10002d20(local_20,0xffffe0be);
    local_8._0_1_ = 2;
    local_1c = *puVar2;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000e31a();
  }
  local_8 = 0xffffffff;
  FUN_1000e33f();
  return;
}



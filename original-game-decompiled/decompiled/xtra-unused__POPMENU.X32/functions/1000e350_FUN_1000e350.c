
/* ==== FUN_1000e350 @ 1000e350 ==== 
 * signature: undefined __thiscall FUN_1000e350(void * this, HDC param_1, undefined4 * param_2)
 * body: 1000e350-1000e463
 */

void __thiscall FUN_1000e350(void *this,HDC param_1,undefined4 *param_2)

{
  HDC pHVar1;
  undefined4 *puVar2;
  HBITMAP pHVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e47f;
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
    FUN_1000e46d();
  }
  puVar2 = (undefined4 *)((int)this + 0x38);
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  pHVar3 = CreateDIBitmap(param_1,(BITMAPINFOHEADER *)((int)this + 0x38),0,(void *)0x0,
                          (BITMAPINFO *)0x0,0);
  *(HBITMAP *)((int)this + 0x34) = pHVar3;
  if (*(int *)((int)this + 0x34) == 0) {
    puVar2 = FUN_10002d20(local_20,0xffffe0be);
    local_8._0_1_ = 2;
    local_1c = *puVar2;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000e464();
  }
  local_8 = 0xffffffff;
  FUN_1000e489();
  return;
}



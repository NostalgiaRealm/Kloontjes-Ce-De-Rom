
/* ==== FUN_1000976e @ 1000976e ==== 
 * signature: undefined __thiscall FUN_1000976e(void * this, int param_1, uint param_2)
 * body: 1000976e-100098a6
 */

void __thiscall FUN_1000976e(void *this,int param_1,uint param_2)

{
  int iVar1;
  HFONT pHVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  LOGFONTA local_50;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100098b0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 1;
  if (*(int *)((int)this + 300) != 0) {
    iVar1 = FUN_10006f2b((int)this);
    if (iVar1 != 0) {
      local_54 = 1;
      (**(code **)(**(int **)((int)this + 4) + 0x48))(0,&local_54);
    }
    DeleteObject(*(HGDIOBJ *)((int)this + 300));
    FUN_10006d90();
    *(undefined4 *)((int)this + 300) = 0;
  }
  FUN_10016c08((int)&local_50,0x3c);
  FUN_100165f4((int)local_50.lfFaceName,param_1,0);
  local_50.lfCharSet = '\x01';
  local_50.lfHeight = param_2 & 0xffff;
  local_50.lfOrientation = 0;
  local_50.lfEscapement = 0;
  local_50.lfWidth = 0;
  pHVar2 = CreateFontIndirectA(&local_50);
  *(HFONT *)((int)this + 300) = pHVar2;
  if (*(int *)((int)this + 300) == 0) {
    puVar3 = FUN_10002d20(local_5c,0xffffe0be);
    local_8 = 0;
    local_58 = *puVar3;
    __CxxThrowException_8(&local_58,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100098a7();
  }
  FUN_100098ba();
  return;
}



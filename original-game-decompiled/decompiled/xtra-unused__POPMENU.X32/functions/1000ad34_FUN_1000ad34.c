
/* ==== FUN_1000ad34 @ 1000ad34 ==== 
 * signature: undefined __thiscall FUN_1000ad34(void * this, uint param_1)
 * body: 1000ad34-1000ae4c
 */

void __thiscall FUN_1000ad34(void *this,uint param_1)

{
  HGLOBAL pvVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  SIZE_T local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ae5f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (*(int *)((int)this + 0x10) == 0) {
    puVar2 = FUN_10002d20(local_24,0xffffe0ba);
    local_8 = 1;
    local_20 = *puVar2;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000ae4d();
  }
  else {
    local_14 = param_1;
    if (param_1 < 0x20) {
      local_14 = 0x20;
      *(uint *)((int)this + 0x1c) = param_1;
      *(undefined4 *)((int)this + 0x18) = 1;
    }
    else {
      *(undefined4 *)((int)this + 0x18) = 0;
    }
    pvVar1 = GlobalReAlloc(*(HGLOBAL *)((int)this + 0x10),local_14,2);
    *(HGLOBAL *)((int)this + 0x10) = pvVar1;
    if (*(int *)((int)this + 0x10) == 0) {
      puVar2 = FUN_10002d20(local_1c,0xffffe0be);
      local_8 = 0;
      local_18 = *puVar2;
      __CxxThrowException_8(&local_18,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1000ae56();
    }
  }
  FUN_1000ae69();
  return;
}



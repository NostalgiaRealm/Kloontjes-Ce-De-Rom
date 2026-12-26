
/* ==== FUN_1000a979 @ 1000a979 ==== 
 * signature: undefined __thiscall FUN_1000a979(void * this, uint param_1, int param_2)
 * body: 1000a979-1000aa55
 */

void __thiscall FUN_1000a979(void *this,uint param_1,int param_2)

{
  HGLOBAL pvVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  SIZE_T local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000aa5f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = param_1;
  if (param_1 < 0x20) {
    local_18 = 0x20;
    *(uint *)((int)this + 0x1c) = param_1;
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_2 == 0) {
    local_14 = CONCAT22(local_14._2_2_,2);
  }
  else {
    local_14 = CONCAT22(local_14._2_2_,0x42);
  }
  pvVar1 = GlobalAlloc(local_14 & 0xffff,local_18);
  *(HGLOBAL *)((int)this + 0x10) = pvVar1;
  if (*(int *)((int)this + 0x10) == 0) {
    puVar2 = FUN_10002d20(local_20,0xffffe0be);
    local_8 = 0;
    local_1c = *puVar2;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000aa56();
  }
  FUN_1000aa69();
  return;
}



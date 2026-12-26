
/* ==== FUN_1001c2e6 @ 1001c2e6 ==== 
 * signature: undefined __thiscall FUN_1001c2e6(void * this, int param_1, int param_2)
 * body: 1001c2e6-1001c487
 */

void __thiscall FUN_1001c2e6(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  HANDLE pvVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [4];
  undefined4 local_28;
  DWORD local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  DWORD local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c491;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_24 = 0;
  local_1c = 0;
  local_20 = 0;
  local_14 = 0;
  local_18 = 0x80;
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 == 0) {
    local_1c = 0x80000000;
    local_20 = 1;
  }
  else if (iVar1 == 1) {
    local_1c = 0x40000000;
    local_20 = 2;
  }
  else if (iVar1 == 2) {
    local_1c = 0xc0000000;
    local_20 = 3;
  }
  else {
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_2c,0xffffe0a8);
    local_8 = 0;
    local_28 = *puVar2;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001c488();
  }
  if ((param_1 == 1) && (param_2 == 1)) {
    local_14 = 2;
  }
  else if (param_1 == 1) {
    local_14 = 1;
  }
  else {
    local_14 = 3;
  }
  pvVar3 = CreateFileA((LPCSTR)((int)this + 0x14),local_1c,local_20,(LPSECURITY_ATTRIBUTES)0x0,
                       local_14,local_18,(HANDLE)0x0);
  *(HANDLE *)((int)this + 0x11c) = pvVar3;
  if (*(int *)((int)this + 0x11c) == -1) {
    local_24 = GetLastError();
    local_24 = FUN_10026473(local_24);
  }
  FUN_1001c49b();
  return;
}



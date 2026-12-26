
/* ==== FUN_10006e80 @ 10006e80 ==== 
 * signature: undefined __thiscall FUN_10006e80(void * this, int param_1)
 * body: 10006e80-10006fc6
 */

void __thiscall FUN_10006e80(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  void *this_00;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_48 [2];
  WNDCLASSA local_40;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007002;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff98;
  local_18 = 0;
  puVar2 = &stack0xffffff98;
  if (*(int *)((int)this + 0x3c) == 0) {
    local_40.style = 0x823;
    local_40.lpfnWndProc = FUN_10007020;
    local_40.cbClsExtra = 0;
    local_40.cbWndExtra = 0;
    local_40.hInstance = *(HINSTANCE *)(DAT_10021e40 + 0x60);
    local_40.hIcon = (HICON)0x0;
    local_40.hCursor = (HCURSOR)0x0;
    local_40.hbrBackground = GetStockObject(0);
    local_40.lpszMenuName = (LPCSTR)0x0;
    *(char **)((int)this + 0x3c) = s_PreviewWin_1002a1f8;
    local_40.lpszClassName = *(LPCSTR *)((int)this + 0x3c);
    RegisterClassA(&local_40);
    puVar2 = local_14;
  }
  local_14 = puVar2;
  FUN_100162b3(local_48);
  local_8 = 1;
  this_00 = (void *)FUN_1000b70f(0x3c);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  else {
    iVar3 = FUN_100071c0(this_00,param_1,this);
    *(int *)((int)this + 0x38) = iVar3;
  }
  local_18 = FUN_10007350(*(undefined4 **)((int)this + 0x38));
  puVar1 = *(undefined4 **)((int)this + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10007210(puVar1);
    FUN_1000b78a((int)puVar1);
  }
  *(undefined4 *)((int)this + 0x38) = 0;
  FUN_10006fde();
  return;
}




/* ==== FUN_10019910 @ 10019910 ==== 
 * signature: int __thiscall FUN_10019910(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10019910-10019961
 */

int __thiscall FUN_10019910(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  
  uStack_c = 0;
  FUN_1000b383(auStack_14,param_2);
  iVar1 = (**(code **)(*(int *)this + 0x90))();
  if (iVar1 == -1) {
    uVar2 = GetDlgCtrlID(*(HWND *)((int)this + 0x1c));
    if ((uVar2 & 0xffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (uVar2 & 0xffff) + 0x50000;
    }
  }
  else {
    iVar1 = iVar1 + 0x10000;
  }
  return iVar1;
}



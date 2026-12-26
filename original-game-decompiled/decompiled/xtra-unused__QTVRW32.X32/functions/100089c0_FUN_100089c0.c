
/* ==== FUN_100089c0 @ 100089c0 ==== 
 * signature: undefined4 __thiscall FUN_100089c0(void * this, int param_1)
 * body: 100089c0-10008a44
 */

undefined4 __thiscall FUN_100089c0(void *this,int param_1)

{
  void *this_00;
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(int *)this = param_1;
      this_00 = *(void **)((int)this + 0xec);
      if ((this_00 != (void *)0x0) && (param_1 != 0)) {
        iVar2 = FUN_1000a990(this_00,0,1);
        *(undefined4 *)((int)this_00 + 0x10) = 0;
        *(undefined4 *)((int)this_00 + 0x14) = 0;
        *(undefined4 *)((int)this_00 + 0x1c) = 0;
        *(undefined4 *)((int)this_00 + 0x20) = 0;
        *(undefined4 *)((int)this_00 + 0x30) = 0;
        *(undefined4 *)((int)this_00 + 0x38) = 0;
        *(undefined4 *)((int)this_00 + 0x3c) = 0;
        *(undefined4 *)((int)this_00 + 0x4c) = 0;
        *(undefined4 *)((int)this_00 + 0x54) = 0;
        *(undefined4 *)((int)this_00 + 0x58) = 0;
        if (iVar2 != 0) {
          FUN_1000a990(this_00,1,0);
        }
      }
      return 1;
    }
  }
  return 0;
}



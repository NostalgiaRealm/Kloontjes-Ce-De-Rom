
/* ==== FUN_1000a3e0 @ 1000a3e0 ==== 
 * signature: undefined4 __thiscall FUN_1000a3e0(void * this, int param_1, int param_2, int param_3)
 * body: 1000a3e0-1000a58b
 */

undefined4 __thiscall FUN_1000a3e0(void *this,int param_1,int param_2,int param_3)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0;
  }
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && ((*(HWND *)(iVar2 + 0xd4) != (HWND)0x0 &&
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10006fe0(*(int *)this);
    if (iVar2 != param_1) {
      return 0;
    }
    iVar2 = FUN_10007970(*(int *)this);
    if (iVar2 == 1) {
      switch(*(undefined4 *)((int)this + 0x10)) {
      case 0:
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x20) = param_3;
        if (*(int *)((int)this + 0xc) != 0) {
          *(undefined4 *)((int)this + 0x10) = 2;
          return 1;
        }
        FUN_1000a910(this);
        *(undefined4 *)((int)this + 0x10) = 1;
        return 1;
      case 2:
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x20) = param_3;
        return 1;
      case 4:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        *(undefined4 *)((int)this + 0x10) = 5;
        return 1;
      case 5:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        return 1;
      case 6:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        *(undefined4 *)((int)this + 0x10) = 7;
        return 1;
      case 7:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        return 1;
      }
    }
    else {
      if (iVar2 != 2) {
        return 0;
      }
      if (*(int *)((int)this + 0x10) == 0) {
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x20) = param_3;
        FUN_1000a910(this);
        *(undefined4 *)((int)this + 0x10) = 1;
      }
    }
    return 1;
  }
  return 0;
}



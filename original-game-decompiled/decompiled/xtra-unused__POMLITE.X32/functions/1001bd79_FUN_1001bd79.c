
/* ==== FUN_1001bd79 @ 1001bd79 ==== 
 * signature: undefined __thiscall FUN_1001bd79(void * this, int param_1)
 * body: 1001bd79-1001be8a
 */

void __thiscall FUN_1001bd79(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  tagRECT local_14;
  
  if (*(int *)((int)this + 0xb4) == 0) {
    *(undefined4 *)((int)this + 0xb4) = 1;
    iVar1 = 1;
    if ((*(uint *)((int)this + 0xbc) & 4) == 0) {
      iVar1 = param_1;
    }
    *(uint *)((int)this + 0xbc) = *(uint *)((int)this + 0xbc) & 0xfffffff3;
    if ((iVar1 != 0) && (*(int **)((int)this + 0x60) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x60) + 0x30))();
    }
    uVar2 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
    if ((uVar2 & 0x2000) == 0) {
      FUN_100151d3(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x50),(int *)0x0,1);
    }
    else {
      local_14.right = 0x7fff;
      local_14.bottom = 0x7fff;
      local_14.left = 0;
      local_14.top = 0;
      FUN_100151d3(this,0,0xffff,0xe900,1,&local_14,&local_14.left,0);
      FUN_100151d3(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x50),&local_14.left,1);
      (**(code **)(*(int *)this + 0x3c))(&local_14,0);
      SetWindowPos(*(HWND *)((int)this + 0x1c),(HWND)0x0,0,0,local_14.right - local_14.left,
                   local_14.bottom - local_14.top,0x16);
    }
    *(undefined4 *)((int)this + 0xb4) = 0;
  }
  return;
}




/* ==== FUN_1001ee2d @ 1001ee2d ==== 
 * signature: undefined __thiscall FUN_1001ee2d(void * this, int param_1)
 * body: 1001ee2d-1001ee82
 */

void __thiscall FUN_1001ee2d(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if ((DAT_1002bf78 == (HBITMAP)0x0) && (FUN_100275ba(), DAT_1002bf78 == (HBITMAP)0x0)) {
      return;
    }
    SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                       (HBITMAP)0x0,DAT_1002bf78);
  }
  return;
}



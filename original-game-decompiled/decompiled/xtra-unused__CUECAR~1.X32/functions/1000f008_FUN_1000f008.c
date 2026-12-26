
/* ==== FUN_1000f008 @ 1000f008 ==== 
 * signature: undefined __thiscall FUN_1000f008(void * this, int param_1)
 * body: 1000f008-1000f05a
 */

void __thiscall FUN_1000f008(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_1001d114 == (HBITMAP)0x0) {
      FUN_1001242b();
    }
    if (DAT_1001d114 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_1001d114);
    }
  }
  return;
}



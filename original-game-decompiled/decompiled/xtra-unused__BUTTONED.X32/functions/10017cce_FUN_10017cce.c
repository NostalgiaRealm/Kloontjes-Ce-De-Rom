
/* ==== FUN_10017cce @ 10017cce ==== 
 * signature: undefined __thiscall FUN_10017cce(void * this, int param_1)
 * body: 10017cce-10017d20
 */

void __thiscall FUN_10017cce(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_10026df4 == (HBITMAP)0x0) {
      FUN_1001d8bf();
    }
    if (DAT_10026df4 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_10026df4);
    }
  }
  return;
}



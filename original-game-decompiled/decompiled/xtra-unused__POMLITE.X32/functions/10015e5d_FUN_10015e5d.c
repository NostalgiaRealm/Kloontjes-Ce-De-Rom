
/* ==== FUN_10015e5d @ 10015e5d ==== 
 * signature: undefined __thiscall FUN_10015e5d(void * this, int param_1)
 * body: 10015e5d-10015eb2
 */

void __thiscall FUN_10015e5d(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if ((DAT_10022f78 == (HBITMAP)0x0) && (FUN_1001d8cb(), DAT_10022f78 == (HBITMAP)0x0)) {
      return;
    }
    SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                       (HBITMAP)0x0,DAT_10022f78);
  }
  return;
}



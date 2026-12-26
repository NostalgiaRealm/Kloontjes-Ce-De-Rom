
/* ==== FUN_100173ca @ 100173ca ==== 
 * signature: undefined __thiscall FUN_100173ca(void * this, int param_1)
 * body: 100173ca-10017425
 */

void __thiscall FUN_100173ca(void *this,int param_1)

{
  HGDIOBJ pvVar1;
  HGDIOBJ local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != 0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_4 = SelectObject(*(HDC *)((int)this + 4),pvVar1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    pvVar1 = (HGDIOBJ)0x0;
    if (param_1 != 0) {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    local_4 = SelectObject(*(HDC *)((int)this + 8),pvVar1);
  }
  FUN_10017a7a(local_4);
  return;
}



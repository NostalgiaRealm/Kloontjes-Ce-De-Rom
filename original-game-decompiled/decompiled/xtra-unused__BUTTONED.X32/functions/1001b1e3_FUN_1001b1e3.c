
/* ==== FUN_1001b1e3 @ 1001b1e3 ==== 
 * signature: COLORREF __thiscall FUN_1001b1e3(void * this, COLORREF param_1)
 * body: 1001b1e3-1001b21e
 */

COLORREF __thiscall FUN_1001b1e3(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



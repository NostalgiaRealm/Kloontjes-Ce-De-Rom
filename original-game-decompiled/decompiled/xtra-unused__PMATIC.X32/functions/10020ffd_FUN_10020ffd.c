
/* ==== FUN_10020ffd @ 10020ffd ==== 
 * signature: COLORREF __thiscall FUN_10020ffd(void * this, COLORREF param_1)
 * body: 10020ffd-1002103a
 */

COLORREF __thiscall FUN_10020ffd(void *this,COLORREF param_1)

{
  COLORREF local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_4;
}



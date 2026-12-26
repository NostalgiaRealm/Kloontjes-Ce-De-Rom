
/* ==== FUN_100174c8 @ 100174c8 ==== 
 * signature: COLORREF __thiscall FUN_100174c8(void * this, COLORREF param_1)
 * body: 100174c8-10017505
 */

COLORREF __thiscall FUN_100174c8(void *this,COLORREF param_1)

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



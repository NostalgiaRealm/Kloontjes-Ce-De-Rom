
/* ==== FUN_10020f81 @ 10020f81 ==== 
 * signature: COLORREF __thiscall FUN_10020f81(void * this, COLORREF param_1)
 * body: 10020f81-10020fbe
 */

COLORREF __thiscall FUN_10020f81(void *this,COLORREF param_1)

{
  COLORREF local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return local_4;
}



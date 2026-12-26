
/* ==== FUN_1001744c @ 1001744c ==== 
 * signature: COLORREF __thiscall FUN_1001744c(void * this, COLORREF param_1)
 * body: 1001744c-10017489
 */

COLORREF __thiscall FUN_1001744c(void *this,COLORREF param_1)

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



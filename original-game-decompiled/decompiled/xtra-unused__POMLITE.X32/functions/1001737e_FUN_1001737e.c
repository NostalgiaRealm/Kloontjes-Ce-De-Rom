
/* ==== FUN_1001737e @ 1001737e ==== 
 * signature: undefined __thiscall FUN_1001737e(void * this, int param_1)
 * body: 1001737e-100173c9
 */

void __thiscall FUN_1001737e(void *this,int param_1)

{
  HGDIOBJ h;
  HGDIOBJ local_4;
  
  h = GetStockObject(param_1);
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = SelectObject(*(HDC *)((int)this + 4),h);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = SelectObject(*(HDC *)((int)this + 8),h);
  }
  FUN_10017a7a(local_4);
  return;
}




/* ==== FUN_10020df7 @ 10020df7 ==== 
 * signature: undefined __thiscall FUN_10020df7(void * this, int param_1)
 * body: 10020df7-10020e42
 */

void __thiscall FUN_10020df7(void *this,int param_1)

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
  FUN_1002163b(local_4);
  return;
}



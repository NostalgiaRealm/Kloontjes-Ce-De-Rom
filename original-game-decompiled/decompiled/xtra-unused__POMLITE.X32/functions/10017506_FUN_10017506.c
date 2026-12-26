
/* ==== FUN_10017506 @ 10017506 ==== 
 * signature: int __thiscall FUN_10017506(void * this, int param_1)
 * body: 10017506-10017543
 */

int __thiscall FUN_10017506(void *this,int param_1)

{
  int local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_4;
}



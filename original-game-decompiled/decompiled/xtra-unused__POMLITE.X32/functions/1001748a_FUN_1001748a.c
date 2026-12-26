
/* ==== FUN_1001748a @ 1001748a ==== 
 * signature: int __thiscall FUN_1001748a(void * this, int param_1)
 * body: 1001748a-100174c7
 */

int __thiscall FUN_1001748a(void *this,int param_1)

{
  int local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = SetBkMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = SetBkMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_4;
}



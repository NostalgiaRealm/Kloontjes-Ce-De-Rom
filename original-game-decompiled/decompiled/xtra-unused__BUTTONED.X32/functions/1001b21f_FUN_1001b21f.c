
/* ==== FUN_1001b21f @ 1001b21f ==== 
 * signature: int __thiscall FUN_1001b21f(void * this, int param_1)
 * body: 1001b21f-1001b25a
 */

int __thiscall FUN_1001b21f(void *this,int param_1)

{
  undefined4 local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return local_8;
}



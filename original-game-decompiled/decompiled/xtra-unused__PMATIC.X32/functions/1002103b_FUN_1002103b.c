
/* ==== FUN_1002103b @ 1002103b ==== 
 * signature: int __thiscall FUN_1002103b(void * this, int param_1)
 * body: 1002103b-10021078
 */

int __thiscall FUN_1002103b(void *this,int param_1)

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



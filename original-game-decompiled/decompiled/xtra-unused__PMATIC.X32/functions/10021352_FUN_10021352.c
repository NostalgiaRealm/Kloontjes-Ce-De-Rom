
/* ==== FUN_10021352 @ 10021352 ==== 
 * signature: int __thiscall FUN_10021352(void * this, int * param_1)
 * body: 10021352-100213a7
 */

int __thiscall FUN_10021352(void *this,int *param_1)

{
  int local_4;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_4 = IntersectClipRect(*(HDC *)((int)this + 4),*param_1,param_1[1],param_1[2],param_1[3]);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_4 = IntersectClipRect(*(HDC *)((int)this + 8),*param_1,param_1[1],param_1[2],param_1[3]);
  }
  return local_4;
}



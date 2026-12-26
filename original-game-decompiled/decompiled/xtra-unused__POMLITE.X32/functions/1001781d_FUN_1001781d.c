
/* ==== FUN_1001781d @ 1001781d ==== 
 * signature: int __thiscall FUN_1001781d(void * this, int * param_1)
 * body: 1001781d-10017872
 */

int __thiscall FUN_1001781d(void *this,int *param_1)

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



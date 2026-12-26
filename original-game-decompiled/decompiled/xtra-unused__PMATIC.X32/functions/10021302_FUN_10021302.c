
/* ==== FUN_10021302 @ 10021302 ==== 
 * signature: int __thiscall FUN_10021302(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 10021302-10021351
 */

int __thiscall FUN_10021302(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int local_8;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    local_8 = IntersectClipRect(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = IntersectClipRect(*(HDC *)((int)this + 8),param_1,param_2,param_3,param_4);
  }
  return local_8;
}



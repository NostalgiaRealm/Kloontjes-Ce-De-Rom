
/* ==== FUN_100211e1 @ 100211e1 ==== 
 * signature: undefined __thiscall FUN_100211e1(void * this, LONG * param_1, int param_2, int param_3)
 * body: 100211e1-10021237
 */

void __thiscall FUN_100211e1(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return;
}



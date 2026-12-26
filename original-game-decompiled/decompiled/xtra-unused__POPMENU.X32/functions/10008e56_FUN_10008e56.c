
/* ==== FUN_10008e56 @ 10008e56 ==== 
 * signature: undefined __thiscall FUN_10008e56(void * this, short * param_1)
 * body: 10008e56-10008eae
 */

void __thiscall FUN_10008e56(void *this,short *param_1)

{
  HRGN pHVar1;
  
  pHVar1 = CreateRectRgn((int)param_1[1],(int)*param_1,(int)param_1[3],(int)param_1[2]);
  if (pHVar1 != (HRGN)0x0) {
    (**(code **)(*(int *)this + 0x60))(pHVar1);
  }
  return;
}



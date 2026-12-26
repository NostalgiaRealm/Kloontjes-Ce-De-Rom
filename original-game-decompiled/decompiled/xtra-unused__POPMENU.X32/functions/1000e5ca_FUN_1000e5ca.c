
/* ==== FUN_1000e5ca @ 1000e5ca ==== 
 * signature: undefined4 __thiscall FUN_1000e5ca(void * this, short * param_1)
 * body: 1000e5ca-1000e624
 */

undefined4 __thiscall FUN_1000e5ca(void *this,short *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = *(short *)((int)this + 0x3c) + param_1[1];
  param_1[2] = *(short *)((int)this + 0x40) + *param_1;
  return 1;
}



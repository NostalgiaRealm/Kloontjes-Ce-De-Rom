
/* ==== FUN_10009fda @ 10009fda ==== 
 * signature: undefined4 __thiscall FUN_10009fda(void * this, short * param_1)
 * body: 10009fda-1000a081
 */

undefined4 __thiscall FUN_10009fda(void *this,short *param_1)

{
  undefined4 uVar1;
  short local_3c [2];
  undefined1 local_38 [44];
  short local_c [4];
  
  (**(code **)(*(int *)this + 0x28))(local_38);
  FUN_1000a47f(this);
  uVar1 = (**(code **)(**(int **)((int)this + 0x14) + 8))(local_38,local_3c,local_c);
  *param_1 = -(local_c[0] / 2);
  param_1[1] = -(local_3c[0] / 2);
  param_1[2] = *param_1 + local_c[0];
  param_1[3] = param_1[1] + local_3c[0];
  return uVar1;
}



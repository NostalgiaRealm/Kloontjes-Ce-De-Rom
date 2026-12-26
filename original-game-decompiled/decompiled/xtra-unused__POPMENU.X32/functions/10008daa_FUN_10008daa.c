
/* ==== FUN_10008daa @ 10008daa ==== 
 * signature: short __thiscall FUN_10008daa(void * this, uint param_1)
 * body: 10008daa-10008e05
 */

short __thiscall FUN_10008daa(void *this,uint param_1)

{
  ushort uVar1;
  short sVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x40))();
  sVar2 = (**(code **)(*(int *)this + 0x48))();
  return sVar2 + (short)((int)((param_1 & 0xffff) - (uint)uVar1) >> 1);
}



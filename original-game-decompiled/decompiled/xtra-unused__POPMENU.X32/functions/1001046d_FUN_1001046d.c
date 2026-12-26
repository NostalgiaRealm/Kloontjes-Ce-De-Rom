
/* ==== FUN_1001046d @ 1001046d ==== 
 * signature: undefined __thiscall FUN_1001046d(void * this, int * param_1, short * param_2)
 * body: 1001046d-10010550
 */

void __thiscall FUN_1001046d(void *this,int *param_1,short *param_2)

{
  ushort uVar1;
  
  for (uVar1 = 1; uVar1 <= *(ushort *)((int)this + 0x16); uVar1 = uVar1 + 1) {
    (**(code **)(*param_1 + 0x94))((int)param_2[1] + (uint)uVar1,(int)param_2[2] + (uint)uVar1 + -1)
    ;
    (**(code **)(*param_1 + 0x9c))
              ((int)param_2[3] + (uint)uVar1 + -1,(int)param_2[2] + (uint)uVar1 + -1);
    (**(code **)(*param_1 + 0x9c))((int)param_2[3] + (uint)uVar1 + -1,(int)*param_2 + (uint)uVar1);
  }
  return;
}



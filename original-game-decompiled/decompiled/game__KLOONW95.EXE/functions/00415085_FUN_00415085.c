
/* ==== FUN_00415085 @ 00415085 ==== 
 * signature: undefined __stdcall FUN_00415085(int * param_1, short param_2, uint * param_3)
 * body: 00415085-004150d2
 */

void FUN_00415085(int *param_1,short param_2,uint *param_3)

{
  size_t sVar1;
  
  if (param_3 == (uint *)0x0) {
    FUN_00415053(param_1,param_2,(void *)0x0,0);
  }
  else {
    FUN_005038de(param_3);
    sVar1 = FUN_005038a0(param_3);
    FUN_00415053(param_1,param_2,(void *)*param_3,sVar1);
    FUN_00503904(param_3);
  }
  return;
}




/* ==== FUN_004fb859 @ 004fb859 ==== 
 * signature: undefined4 __stdcall FUN_004fb859(uint * param_1, short param_2, uint * param_3)
 * body: 004fb859-004fb89b
 */

undefined4 FUN_004fb859(uint *param_1,short param_2,uint *param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  size_t sVar1;
  undefined2 extraout_var;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_005038de(param_3);
    sVar1 = FUN_005038a0(param_3);
    FUN_004fb68f(param_1,param_2,(void *)*param_3,sVar1);
    FUN_00503904(param_3);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,DAT_0052b3c4);
}




/* ==== FUN_004590f2 @ 004590f2 ==== 
 * signature: undefined4 __stdcall FUN_004590f2(uint * param_1, int param_2, uint * param_3)
 * body: 004590f2-00459134
 */

undefined4 FUN_004590f2(uint *param_1,int param_2,uint *param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  undefined2 extraout_var;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_005038de(param_3);
    uVar1 = FUN_005038a0(param_3);
    FUN_00458d19(param_1,param_2,(void *)*param_3,uVar1);
    FUN_00503904(param_3);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,DAT_0052b3c4);
}



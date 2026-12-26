
/* ==== FUN_004ef1c8 @ 004ef1c8 ==== 
 * signature: undefined4 __stdcall FUN_004ef1c8(undefined4 param_1, int * param_2)
 * body: 004ef1c8-004ef215
 */

undefined4 FUN_004ef1c8(undefined4 param_1,int *param_2)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  uVar3 = 0;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_004f0d1a(param_2,1);
    FUN_004f0b4c(param_2,1,(undefined1 *)0x0);
    uVar1 = FUN_004efc89(param_2,param_1._2_2_,(short)param_1);
    uVar3 = (undefined2)uVar1;
    FUN_004f0b4c(param_2,0,(undefined1 *)0x0);
    FUN_004f0d1a(param_2,0);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,uVar3);
}




/* ==== FUN_0041409f @ 0041409f ==== 
 * signature: undefined4 __stdcall FUN_0041409f(uint * param_1, short param_2, uint * param_3)
 * body: 0041409f-00414182
 */

undefined4 FUN_0041409f(uint *param_1,short param_2,uint *param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  undefined2 extraout_var_00;
  short sStack_a;
  uint *local_8;
  
  DAT_0052e600 = 0;
  if ((param_2 == 2) && (*(int *)*param_3 == 4)) {
    uVar1 = 2;
    puVar2 = param_3;
  }
  else {
    if (param_1._2_2_ == 0) {
      uVar1 = FUN_004b22d5(DAT_0052d490);
      puVar2 = (uint *)FUN_00415ba7(uVar1);
      sStack_a = (short)((uint)puVar2 >> 0x10);
      local_8 = puVar2;
      if (sStack_a == 0) {
        uVar1 = 2;
        goto LAB_00414169;
      }
      FUN_00402a1b(DAT_0052e60a,puVar2);
      FUN_004157f3(local_8);
    }
    else {
      local_8 = param_1;
      FUN_004177a1(param_1,0xf);
    }
    FUN_00434d7f(4);
    if (param_2 == 1) {
      FUN_00413fac((uint *)&local_8,param_3);
    }
    else {
      FUN_004177fc((char)param_2,local_8,0x14,param_3,(uint *)0x0,0);
    }
    FUN_00434d7f(0);
    param_3 = (uint *)0x0;
    uVar1 = FUN_00413dd3();
    puVar2 = (uint *)CONCAT22(extraout_var,uVar1);
  }
LAB_00414169:
  uVar3 = (undefined2)((uint)puVar2 >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_00434ed7(&param_3);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,uVar1);
}



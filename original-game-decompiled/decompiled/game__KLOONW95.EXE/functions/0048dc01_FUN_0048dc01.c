
/* ==== FUN_0048dc01 @ 0048dc01 ==== 
 * signature: undefined __stdcall FUN_0048dc01(uint * param_1, char param_2, int * param_3)
 * body: 0048dc01-0048dc56
 */

void FUN_0048dc01(uint *param_1,char param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == '\0') {
    uVar2 = FUN_0049a28d(param_1);
    FUN_004561e2((short)uVar2,param_3);
  }
  else {
    uVar1 = FUN_0045623e(param_3,&local_6);
    if (uVar1 == 0) {
      FUN_0049a2a8(param_1,local_6);
    }
    else {
      uVar1 = FUN_0049015f(uVar1);
      FUN_004816b1((short)uVar1);
    }
  }
  return;
}



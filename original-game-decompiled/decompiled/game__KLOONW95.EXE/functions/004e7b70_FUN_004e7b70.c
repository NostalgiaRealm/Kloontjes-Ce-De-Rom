
/* ==== FUN_004e7b70 @ 004e7b70 ==== 
 * signature: short __stdcall FUN_004e7b70(uint * param_1, int param_2, undefined4 param_3)
 * body: 004e7b70-004e7bcb
 */

short FUN_004e7b70(uint *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  uVar3 = FUN_00417159(param_3);
  uVar1 = FUN_004e7558((int *)param_1,param_2);
  puVar4 = (uint *)FUN_004f443e(uVar3,uVar1);
  if (puVar4 != (uint *)0x0) {
    puVar5 = (uint *)FUN_004914d7(puVar4);
    FUN_004913fb((int *)puVar4);
  }
  sVar2 = FUN_004e71b2(param_1,param_2,param_3,puVar5);
  if (puVar5 != (uint *)0x0) {
    FUN_00502f5f(puVar5);
  }
  return sVar2;
}



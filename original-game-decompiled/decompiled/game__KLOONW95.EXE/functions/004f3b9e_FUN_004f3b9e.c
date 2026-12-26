
/* ==== FUN_004f3b9e @ 004f3b9e ==== 
 * signature: uint * __stdcall FUN_004f3b9e(undefined4 param_1, short param_2)
 * body: 004f3b9e-004f3c30
 */

uint * FUN_004f3b9e(undefined4 param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  int local_10 [2];
  uint *local_8;
  
  piVar2 = (int *)FUN_00417159(param_1);
  if (piVar2 == (int *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    sVar1 = *(short *)(DAT_0052d490 + 0x7c8);
    *(short *)(DAT_0052d490 + 0x7c8) = param_2;
    puVar3 = (uint *)FUN_00490ef2(piVar2);
    if (puVar3 != (uint *)0x0) {
      local_10[1] = 4;
      local_8 = (uint *)(param_2 + -5);
      FUN_00490efe(puVar3,0x2bf,local_10 + 1);
      local_10[1] = 6;
      local_8 = puVar3;
      FUN_00490ba5(puVar3,0x1f7,1,local_10 + 1,(undefined4 *)0x0,local_10);
      *(short *)(DAT_0052d490 + 0x7c8) = sVar1;
    }
  }
  return puVar3;
}



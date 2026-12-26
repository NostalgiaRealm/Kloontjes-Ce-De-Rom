
/* ==== FUN_00402c49 @ 00402c49 ==== 
 * signature: uint __stdcall FUN_00402c49(int * param_1)
 * body: 00402c49-00402c6f
 */

uint FUN_00402c49(int *param_1)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  sVar1 = *(short *)*param_1;
  if (sVar1 == 0) {
    uVar3 = FUN_00443ca5(param_1);
  }
  else if (sVar1 == 1) {
    uVar2 = FUN_0040f02e(param_1);
    uVar3 = CONCAT31(extraout_var,uVar2);
  }
  else {
    uVar3 = (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  return uVar3;
}



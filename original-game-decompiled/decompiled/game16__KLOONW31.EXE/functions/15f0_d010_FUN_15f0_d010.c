
/* ==== FUN_15f0_d010 @ 15f0:d010 ==== 
 * signature: uint * __stdcall16far FUN_15f0_d010(undefined4 * param_1)
 * body: 15f0:d010-15f0:d030;15f0:d032-15f0:d058;15f0:d05a-15f0:d0b4
 */

uint * __stdcall16far FUN_15f0_d010(undefined4 *param_1)

{
  long *plVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar5 = (undefined4 *)FUN_15f0_c996(param_1);
  if (puVar5 != (undefined4 *)0x0) {
    puVar6 = FUN_1068_05e8(1,0x10);
    if (puVar6 != (uint *)0x0) {
      puVar2 = *(undefined2 **)puVar6;
      uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar3 = (undefined2 *)puVar2;
      *puVar2 = 0xb850;
      puVar3[1] = (uint *)&UINT_1628_1620;
      *(undefined4 *)(puVar3 + 2) = 1;
      puVar3[4] = (undefined4 *)param_1;
      puVar3[5] = param_1._2_2_;
      puVar3[6] = (undefined4 *)puVar5;
      puVar3[7] = (int)((ulong)puVar5 >> 0x10);
      plVar1 = (long *)((int)*param_1 + 4);
      *plVar1 = *plVar1 + 1;
      plVar1 = (long *)((int)*param_1 + 0xc);
      *plVar1 = *plVar1 + 1;
      return puVar6;
    }
    puVar2 = (undefined2 *)((int)*puVar5 + 8);
    (*(code *)*puVar2)(0x1068,puVar5);
  }
  return (uint *)0x0;
}



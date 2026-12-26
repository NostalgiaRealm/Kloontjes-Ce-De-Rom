
/* ==== FUN_1608_a0de @ 1608:a0de ==== 
 * signature: undefined4 __stdcall16far FUN_1608_a0de(long param_1)
 * body: 1608:a0de-1608:a126
 */

undefined4 __stdcall16far FUN_1608_a0de(long param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((0 < param_1) && (param_1 < 0x7f)) {
    iVar3 = *(int *)((uint)param_1 * 2 + -0x1d3c) * 0xc;
    puVar1 = (uint *)(iVar3 + -0x1d90);
    uVar2 = (uint)param_1 - *puVar1;
    return CONCAT22(((param_1._2_2_ - *(int *)(iVar3 + -0x1d8e)) - (uint)((uint)param_1 < *puVar1))
                    + (uint)(0xfffe < uVar2),uVar2 + 1);
  }
  return 0;
}




/* ==== FUN_15d8_a1e8 @ 15d8:a1e8 ==== 
 * signature: undefined __stdcall16far FUN_15d8_a1e8(undefined4 * param_1, undefined2 param_2)
 * body: 15d8:a1e8-15d8:a257
 */

void __stdcall16far FUN_15d8_a1e8(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 in_DX;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined1 local_12a [4];
  undefined4 local_126 [71];
  undefined2 local_8;
  undefined4 *local_6;
  
  uVar4 = FUN_12d0_0c52();
  local_6 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar4));
  local_8 = 0;
  puVar6 = local_126;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  puVar3 = (undefined2 *)((int)*local_6 + 0x14);
  (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                     0xa1ac,(uint *)&UINT_1628_15d8,local_12a);
  puVar3 = (undefined2 *)((int)*local_6 + 8);
  (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  return;
}



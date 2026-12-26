
/* ==== FUN_15d8_9c66 @ 15d8:9c66 ==== 
 * signature: undefined __stdcall16far FUN_15d8_9c66(long * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 15d8:9c66-15d8:9cee;15d8:9cf0-15d8:9d1d
 */

void __stdcall16far FUN_15d8_9c66(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 in_DX;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_12a;
  undefined4 local_126 [4];
  byte local_116 [270];
  int local_8;
  undefined4 *local_6;
  
  uVar4 = FUN_15d8_a4a6(param_1);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_12d0_0c52();
    local_6 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar4));
    local_8 = 0;
    local_12a = param_2;
    puVar6 = local_126;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = (undefined4 *)param_3;
      param_3._0_2_ = (undefined4 *)param_3 + 1;
      *puVar2 = *puVar1;
    }
    puVar3 = (undefined2 *)((int)*local_6 + 0xc);
    (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                       0x9bcc,(uint *)&UINT_1628_15d8,&local_12a);
    puVar3 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar3)();
    if (local_8 != 0) {
      FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_116),(char *)local_116,unaff_SS);
      FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_116),(long *)param_1,
                    (uint)((ulong)param_1 >> 0x10));
    }
  }
  return;
}



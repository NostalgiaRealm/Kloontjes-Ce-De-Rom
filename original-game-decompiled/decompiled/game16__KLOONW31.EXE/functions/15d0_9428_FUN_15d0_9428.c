
/* ==== FUN_15d0_9428 @ 15d0:9428 ==== 
 * signature: undefined __cdecl16far FUN_15d0_9428(void)
 * body: 15d0:9428-15d0:9473
 */

void __cdecl16far FUN_15d0_9428(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  int in_stack_0000ffde;
  int in_stack_0000ffe0;
  int in_stack_0000ffe2;
  int in_stack_0000ffe4;
  int in_stack_0000ffe6;
  long lVar6;
  undefined4 local_10 [3];
  
  puVar5 = local_10;
  puVar4 = (undefined4 *)0x34de;
  lVar6 = CONCAT22((uint *)&UINT_1628_1628,unaff_SS);
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  DAT_1620_34de._0_2_ = 0xffff;
  DAT_1620_34e2 = 0;
  puVar4 = (undefined4 *)&stack0xffde;
  puVar5 = local_10;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar5;
  FUN_15d0_92f4(in_stack_0000ffde,in_stack_0000ffe0,in_stack_0000ffe2,in_stack_0000ffe4,
                in_stack_0000ffe6,lVar6);
  return;
}



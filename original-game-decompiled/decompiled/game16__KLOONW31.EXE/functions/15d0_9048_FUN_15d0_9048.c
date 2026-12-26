
/* ==== FUN_15d0_9048 @ 15d0:9048 ==== 
 * signature: undefined __cdecl16far FUN_15d0_9048(void)
 * body: 15d0:9048-15d0:90ad
 */

void __cdecl16far FUN_15d0_9048(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  int in_stack_0000ffde;
  int in_stack_0000ffe0;
  int in_stack_0000ffe2;
  int in_stack_0000ffe4;
  int iVar7;
  long lVar8;
  undefined4 local_10 [3];
  
  iVar7 = -0x6fab;
  FUN_15d0_948c(0);
  FUN_1278_004c();
  uVar3 = DAT_1628_1c42;
  *(undefined1 *)0x4612 = 1;
  *(undefined1 *)0x460c = 0;
  puVar6 = local_10;
  puVar5 = (undefined4 *)0x34de;
  lVar8 = CONCAT22((uint *)&UINT_1628_1628,unaff_SS);
  for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  DAT_1620_34de._0_2_ = 0;
  DAT_1620_34e2 = 0;
  puVar5 = (undefined4 *)&stack0xffde;
  puVar6 = local_10;
  for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar6;
  FUN_15d0_92f4(in_stack_0000ffde,in_stack_0000ffe0,in_stack_0000ffe2,in_stack_0000ffe4,iVar7,lVar8)
  ;
  return;
}



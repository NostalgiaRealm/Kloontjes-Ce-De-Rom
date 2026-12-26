
/* ==== FUN_1420_0000 @ 1420:0000 ==== 
 * signature: undefined __stdcall16far FUN_1420_0000(undefined4 * param_1)
 * body: 1420:0000-1420:0084
 */

void __stdcall16far FUN_1420_0000(undefined4 *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  ulong *puVar6;
  undefined2 unaff_SS;
  uint in_stack_0000ff96;
  uint in_stack_0000ff98;
  uint in_stack_0000ff9a;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong local_52 [4];
  ulong local_42 [4];
  ulong local_32 [4];
  undefined4 local_22 [4];
  ulong local_12 [4];
  
                    /* Segment:    133
                       Offset:     0015e900
                       Length:     01a4
                       Min Alloc:  01a5
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar3 = FUN_1020_16d4(local_22,5);
  puVar6 = local_12;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = *puVar9;
  }
  puVar6 = local_32;
  puVar3 = local_12;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = *puVar9;
  }
  puVar9 = (ulong *)CONCAT22(unaff_SS,local_32);
  puVar6 = local_42;
  uVar8 = 0x1020;
  uVar7 = 0x44;
  puVar4 = FUN_1028_01d2(puVar6,puVar9,&DAT_1620_e960);
  puVar3 = local_12;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar3 = local_52;
  puVar4 = local_12;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = (ulong *)&stack0xff96;
  puVar3 = local_52;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  FUN_15d0_817e(1,in_stack_0000ff96,in_stack_0000ff98,in_stack_0000ff9a,uVar7,uVar8,(uint)puVar6,
                (uint)(ulong *)puVar9,(uint)((ulong)puVar9 >> 0x10),param_1);
  return;
}



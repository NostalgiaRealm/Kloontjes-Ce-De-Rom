
/* ==== switchD_1008:34ff::caseD_15 @ 1008:203a ==== 
 * signature: undefined2 __cdecl16far caseD_15(void)
 * body: 1008:203a-1008:2094
 */

undefined2 __cdecl16far switchD_1008:34ff::caseD_15(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte in_AL;
  int iVar4;
  byte in_CL;
  undefined2 in_DX;
  int in_BX;
  int iVar5;
  int unaff_BP;
  int unaff_SI;
  int unaff_DI;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  int in_stack_00000002;
  
  pbVar1 = (byte *)(unaff_BP + unaff_DI);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + in_AL;
  pbVar1 = (byte *)(in_BX + unaff_SI + -0x4f);
  bVar3 = *pbVar1;
  *pbVar1 = bVar3 << 5 | (byte)(CONCAT11(CARRY1(bVar2,in_AL),bVar3) >> 4);
  iVar4 = FUN_1008_3972(*(uint *)(unaff_BP + -0x16) >> 9,(*(uint *)(unaff_BP + -0x16) & 0x1e0) >> 5,
                        *(byte *)(unaff_BP + -0x16) & 0x1f,*(uint *)(unaff_BP + -0x18) >> 0xb,
                        (*(uint *)(unaff_BP + -0x18) & 0x7e0) >> (in_CL & 0x1f),in_stack_00000002);
  uVar6 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 10) >> 0x10);
  iVar5 = (int)*(undefined4 *)(unaff_BP + 10);
  *(int *)(iVar5 + 0x1a) = iVar4;
  *(undefined2 *)(iVar5 + 0x1c) = in_DX;
  *(int *)(iVar5 + 0x16) = iVar4;
  *(undefined2 *)(iVar5 + 0x18) = in_DX;
  *(int *)(iVar5 + 0x12) = iVar4;
  *(undefined2 *)(iVar5 + 0x14) = in_DX;
  return 0;
}



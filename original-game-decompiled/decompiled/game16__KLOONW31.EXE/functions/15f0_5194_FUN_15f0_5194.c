
/* ==== FUN_15f0_5194 @ 15f0:5194 ==== 
 * signature: undefined __stdcall16far FUN_15f0_5194(int * param_1)
 * body: 15f0:5194-15f0:522b
 */

void __stdcall16far FUN_15f0_5194(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long in_stack_0000ffd8;
  long *in_stack_0000ffdc;
  long in_stack_0000ffe0;
  long *in_stack_0000ffe4;
  int local_c;
  int local_a;
  int local_8;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_1;
  local_a = *(int *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 10);
  if ((-1 < iVar5) && ((0 < iVar5 || (local_a != 0)))) {
    local_8 = 0;
    local_c = iVar5 + -1 + (uint)(local_a != 0);
    do {
      iVar5 = ((int *)param_1)[1];
      puVar3 = (undefined4 *)(*param_1 + local_8 + 0x14);
      puVar6 = (undefined4 *)&stack0xffd8;
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        *puVar2 = *puVar1;
      }
      FUN_15f0_4ac2(in_stack_0000ffd8,in_stack_0000ffdc,in_stack_0000ffe0,in_stack_0000ffe4);
      local_8 = local_8 + 0x10;
      local_a = local_a + -1;
    } while ((local_a != 0) || (local_c = local_c + -1, -1 < local_c));
  }
  *(undefined4 *)((int)*(undefined4 *)param_1 + 8) = 0;
  FUN_1120_082c((undefined4 *)(int *)param_1,param_1._2_2_);
  return;
}



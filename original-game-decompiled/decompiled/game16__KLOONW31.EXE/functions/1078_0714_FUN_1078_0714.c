
/* ==== FUN_1078_0714 @ 1078:0714 ==== 
 * signature: undefined __stdcall16far FUN_1078_0714(undefined4 * param_1)
 * body: 1078:0714-1078:07d1
 */

void __stdcall16far FUN_1078_0714(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long in_stack_0000ffd4;
  long in_stack_0000ffd8;
  long in_stack_0000ffdc;
  long in_stack_0000ffe0;
  uint *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  *param_1 = puVar5[1];
  uVar3 = FUN_1030_0044((int)puVar5,uVar8);
  if ((char)uVar3 == '\0') {
    iVar12 = 0;
    piVar11 = (int *)puVar5[2];
    puVar10 = (undefined4 *)CONCAT22(uVar8,puVar5 + 6);
    puVar9 = (uint *)CONCAT22(uVar8,puVar5 + 1);
    local_a = (uint *)CONCAT22(uVar8,puVar5 + 1);
    puVar7 = (undefined4 *)&stack0xffd4;
    puVar6 = puVar5 + 0xbbe;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    FUN_1028_074e((char *)CONCAT22(uVar8,puVar5 + 0xbd2),in_stack_0000ffd4,in_stack_0000ffd8,
                  in_stack_0000ffdc,in_stack_0000ffe0,puVar9,puVar10,piVar11,iVar12);
    puVar5[5] = *(undefined4 *)local_a;
    if (*(char *)((int)puVar5 + 0x36) == -10) {
      *(undefined2 *)((int)puVar5 + 0x5f1e) = *(undefined2 *)(puVar5 + 0xd);
    }
    puVar6 = puVar5 + 0x24;
    if (*(char *)(puVar5 + 0x25) != '\0') {
      puVar7 = puVar5 + 3000;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar1 = *puVar10;
      }
    }
  }
  *(int *)((int)puVar5 + 0x5f1a) = *(int *)((int)puVar5 + 0x5f1a) + 1;
  return;
}



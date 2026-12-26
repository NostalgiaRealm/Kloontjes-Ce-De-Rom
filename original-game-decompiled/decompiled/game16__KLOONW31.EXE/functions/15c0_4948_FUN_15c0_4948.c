
/* ==== FUN_15c0_4948 @ 15c0:4948 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4948(uint * param_1, int * param_2)
 * body: 15c0:4948-15c0:4a10
 */

void __stdcall16far FUN_15c0_4948(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = *(long *)((int)*(undefined4 *)param_2 + 8);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_6 != 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
    *(undefined4 *)param_1 = *(undefined4 *)((int)local_6 + 0x10);
    *(undefined4 *)((uint *)param_1 + 2) = *(undefined4 *)((int)local_6 + 0x14);
    FUN_11b8_0d4c((int *)(uint *)param_1,uVar4);
    FUN_11b8_0d4c((int *)((uint *)param_1 + 2),uVar4);
    FUN_1610_6d3a((int *)(uint *)param_1,uVar4);
    FUN_1610_6d3a((int *)((uint *)param_1 + 2),uVar4);
    FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
    return;
  }
  iVar1 = *param_2;
  iVar2 = ((int *)param_2)[1];
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)((uint *)param_1 + 2) = *(undefined4 *)(iVar1 + 0x30);
  uVar3 = FUN_1010_04a8(param_1);
  if ((char)uVar3 != '\0') {
    iVar1 = *param_2;
    iVar2 = ((int *)param_2)[1];
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)((uint *)param_1 + 2) = *(undefined4 *)(iVar1 + 0x38);
  }
  return;
}



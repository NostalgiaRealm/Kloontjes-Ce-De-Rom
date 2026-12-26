
/* ==== FUN_12a8_009e @ 12a8:009e ==== 
 * signature: uint * __stdcall16far FUN_12a8_009e(undefined2 param_1, undefined2 param_2, int * param_3, int param_4, int param_5)
 * body: 12a8:009e-12a8:01eb
 */

uint * __stdcall16far
FUN_12a8_009e(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  int local_a;
  undefined4 *local_8;
  int local_4;
  
  puVar4 = FUN_1138_0044((ulong)(uint)((param_5 + 1) * 0x10));
  if (((int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0) && (*(long *)puVar4 != 0)
     ) {
    **(int **)puVar4 = param_5;
    *(undefined4 *)((int)*(undefined4 *)puVar4 + 2) = 0;
    *(undefined4 *)((int)*(undefined4 *)puVar4 + 8) = 0;
    *(undefined4 *)((int)*(undefined4 *)puVar4 + 0xc) = 0;
    if (param_4 != 0 || param_3 != (int *)0x0) {
      local_8 = (undefined4 *)*param_3;
      iVar2 = param_3[1];
      *(undefined4 *)((int)*(undefined4 *)puVar4 + 0xc) = *local_8;
      local_a = *(int *)((int)local_8 + 6) + 1;
      if (param_5 < local_a) {
        local_a = param_5;
      }
      if (0 < local_a) {
        local_8 = (undefined4 *)((int)local_8 + 10);
        local_4 = 0;
        do {
          uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
          iVar1 = (int)*(undefined4 *)puVar4 + local_4;
          *(undefined4 *)(iVar1 + 0x10) = *local_8;
          *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(local_8 + 1);
          *(undefined2 *)((int)*(undefined4 *)puVar4 + local_4 + 0x16) = param_2;
          *(undefined2 *)((int)*(undefined4 *)puVar4 + local_4 + 0x18) = param_1;
          *(undefined2 *)((int)*(undefined4 *)puVar4 + local_4 + 0x1a) = 0;
          *(undefined4 *)((int)*(undefined4 *)puVar4 + local_4 + 0x1c) = 0;
          local_8 = local_8 + 2;
          local_4 = local_4 + 0x10;
          local_a = local_a + -1;
        } while (local_a != 0);
      }
    }
    iVar2 = FUN_12a0_0aac();
    *(int *)((int)*(undefined4 *)puVar4 + 6) = iVar2;
    FUN_12a0_0c4a(0,0,(undefined4 *)puVar4);
  }
  return puVar4;
}



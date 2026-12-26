
/* ==== FUN_15c0_df72 @ 15c0:df72 ==== 
 * signature: undefined __stdcall16far FUN_15c0_df72(int * param_1)
 * body: 15c0:df72-15c0:dfcd
 */

void __stdcall16far FUN_15c0_df72(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar1 = *param_1;
  iVar2 = piVar4[1];
  local_6 = *(long *)(piVar4 + 0xb);
  if (0xc < local_6) {
    local_6 = 0xc;
  }
  uVar3 = FUN_1078_0606(local_6,(undefined2 *)
                                CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                         (undefined2 *)((int)*(undefined4 *)param_1 + 0x18)),
                        *(long **)(piVar4 + 5));
  *(uint *)0x4656 = uVar3;
  FUN_15c0_dd66(iVar1,iVar2);
  return;
}




/* ==== FUN_15c0_dfce @ 15c0:dfce ==== 
 * signature: undefined __stdcall16far FUN_15c0_dfce(undefined4 * param_1)
 * body: 15c0:dfce-15c0:e029
 */

void __stdcall16far FUN_15c0_dfce(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_46 [6];
  undefined2 local_2e [20];
  undefined4 *local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
  puVar6 = local_46;
  puVar3 = (undefined4 *)(undefined4 *)*param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
  FUN_15c0_dd66((int)local_46,unaff_SS);
  uVar4 = FUN_1410_03d0(0xc,(undefined2 *)CONCAT22(unaff_SS,local_2e),
                        (long *)*(undefined4 *)((int)(undefined4 *)param_1 + 10));
  *(undefined2 *)0x4656 = uVar4;
  return;
}



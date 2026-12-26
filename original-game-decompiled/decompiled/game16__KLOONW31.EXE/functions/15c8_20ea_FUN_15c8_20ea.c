
/* ==== FUN_15c8_20ea @ 15c8:20ea ==== 
 * signature: undefined __stdcall16far FUN_15c8_20ea(int * param_1)
 * body: 15c8:20ea-15c8:2178;15c8:217a-15c8:2190
 */

void __stdcall16far FUN_15c8_20ea(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long *local_a;
  undefined2 local_4;
  
  if (*(long *)((int)*(undefined4 *)param_1 + 0x14) != 0) {
    local_a = (long *)0x0;
    iVar2 = FUN_11b8_218a(1,(long *)&local_a,unaff_SS,0,
                          (uint *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14));
    if (iVar2 == 0) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_1;
      uVar1 = *(undefined2 *)(iVar2 + 0x14);
      local_4 = *(undefined2 *)(iVar2 + 0x16);
      *(undefined4 *)(iVar2 + 0x14) = local_a;
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_13e0_08ac(2,'\0',(long *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14),
                    *(long **)((int *)param_1 + 5),(int *)param_1,uVar3);
      FUN_1058_0774(local_a);
      uVar3 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_1;
      *(undefined2 *)(iVar2 + 0x14) = uVar1;
      *(undefined2 *)(iVar2 + 0x16) = local_4;
      return;
    }
    *(int *)0x4656 = iVar2;
  }
  FUN_1050_1856(param_1);
  return;
}



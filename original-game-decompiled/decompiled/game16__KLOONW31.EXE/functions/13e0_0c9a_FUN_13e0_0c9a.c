
/* ==== FUN_13e0_0c9a @ 13e0:0c9a ==== 
 * signature: undefined __stdcall16far FUN_13e0_0c9a(undefined4 param_1, long * param_2, undefined2 param_3)
 * body: 13e0:0c9a-13e0:0d64
 */

void __stdcall16far FUN_13e0_0c9a(undefined4 param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  long local_26 [4];
  undefined2 local_16 [2];
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  int local_4;
  
  puVar3 = FUN_1078_039c(0);
  local_4 = (int)((ulong)puVar3 >> 0x10);
  lVar4 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_e),0x56574349);
  if (-1 < lVar4) {
    uVar5 = FUN_1610_a3f6(1,(undefined4 *)CONCAT22(local_4,(uint *)puVar3));
    iVar1 = (int)((ulong)uVar5 >> 0x10);
    *(int *)param_2 = (int)uVar5;
    *(int *)((int)param_2 + 2) = iVar1;
    if (iVar1 != 0 || (int)*param_2 != 0) {
      FUN_15c0_f526((int)param_1,(int)((ulong)param_1 >> 0x10),(int *)(int *)*param_2,
                    (int)((ulong)*param_2 >> 0x10));
      FUN_14c0_0706(param_1,(undefined2 *)CONCAT22(param_3,param_2));
      iVar1 = FUN_15c8_1088('\0',(int *)local_26,unaff_SS,(long *)CONCAT22(param_3,param_2));
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)
                 FUN_1600_e33a(local_16,(long *)CONCAT22(param_3,param_2),local_26,unaff_SS);
        local_12 = *puVar2;
        local_a = local_12;
        if (*(int *)((int)puVar2 + 2) != 0) {
          FUN_15c8_11ae((long *)CONCAT22(unaff_SS,local_26));
          FUN_15c8_10ee((int *)CONCAT22(unaff_SS,local_26),(int *)CONCAT22(param_3,param_2));
        }
      }
    }
  }
  FUN_1080_0d48((long *)(uint *)puVar3,local_4);
  return;
}



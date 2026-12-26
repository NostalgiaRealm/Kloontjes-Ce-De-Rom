
/* ==== FUN_1360_0220 @ 1360:0220 ==== 
 * signature: undefined __stdcall16far FUN_1360_0220(undefined4 * param_1)
 * body: 1360:0220-1360:0365
 */

void __stdcall16far FUN_1360_0220(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_36;
  int local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2e;
  int local_2c;
  int local_26;
  uint local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  local_6 = ((undefined4 *)param_1)[1];
  puVar3 = (undefined4 *)((int)DAT_1628_0f7e + 10);
  piVar6 = &local_36;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    piVar2 = piVar6;
    piVar6 = piVar6 + 2;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *(undefined4 *)piVar2 = *puVar1;
  }
  if ((local_26 != 0) || ((local_24 & 0x7ff) != 0)) {
    FUN_1360_005c(0,(int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)),
                  (int *)CONCAT22(unaff_SS,&local_a));
    FUN_1360_005c(0,(int *)CONCAT22(unaff_SS,(int *)((int)&local_6 + 2)),
                  (int *)CONCAT22(unaff_SS,&local_6));
    FUN_1360_0000((int *)CONCAT22(unaff_SS,&local_a));
  }
  if (local_34 == 0) {
    if (local_36 == 0) goto LAB_1360_0356;
    uVar4 = FUN_1360_01dc(local_1e - local_2e,(uint)local_a);
    local_a = CONCAT22(local_a._2_2_,uVar4);
    uVar4 = FUN_1360_01dc(local_1c - local_2c,local_a._2_2_);
    local_a = CONCAT22(uVar4,(int)local_a);
    uVar4 = FUN_1360_01dc(local_1e - local_2e,(uint)local_6);
    local_6 = CONCAT22(local_6._2_2_,uVar4);
    iVar5 = FUN_1360_01dc(local_1c - local_2c,local_6._2_2_);
  }
  else {
    iVar5 = MULDIV(unaff_CS,local_32,local_22);
    local_a = CONCAT22(local_a._2_2_,iVar5 + local_1e);
    iVar5 = MULDIV(0x1778,local_30,local_20);
    local_a = CONCAT22(iVar5 + local_1c,(int)local_a);
    iVar5 = MULDIV(0x1778,local_32,local_22);
    local_6 = CONCAT22(local_6._2_2_,iVar5 + local_1e);
    iVar5 = MULDIV(0x1778,local_30,local_20);
    if ((int)local_6 == (int)local_a) {
      local_6._0_2_ = (int)local_a + 1;
    }
    local_6 = CONCAT22(iVar5 + local_1c,(int)local_6);
    if (local_a._2_2_ != iVar5 + local_1c) goto LAB_1360_0356;
    iVar5 = local_a._2_2_ + 1;
  }
  local_6 = CONCAT22(iVar5,(int)local_6);
LAB_1360_0356:
  *param_1 = local_a;
  ((undefined4 *)param_1)[1] = local_6;
  return;
}



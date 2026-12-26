
/* ==== FUN_1418_036c @ 1418:036c ==== 
 * signature: undefined4 * __stdcall16far FUN_1418_036c(int param_1, long * param_2)
 * body: 1418:036c-1418:04bc
 */

undefined4 * __stdcall16far FUN_1418_036c(int param_1,long *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong *puVar5;
  long local_26;
  undefined4 *local_22;
  uint local_1e;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  long local_10;
  long local_c;
  ulong *local_8;
  undefined4 local_6;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    param_1 = *(int *)((int)uVar1 + 0x20);
  }
  local_6 = CONCAT22(param_1,(undefined2)local_6);
  if (1 < param_1) {
    if (param_1 < 0xf) {
      local_6 = CONCAT22(8,(undefined2)local_6);
    }
    else {
      if (param_1 < 0x18) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = 0x20;
      }
      local_6 = CONCAT22(uVar4,(undefined2)local_6);
    }
  }
  if ((1 < local_6._2_2_) && (local_6._2_2_ < 9)) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    if (*(int *)((int)uVar1 + 0x20) == local_6._2_2_) {
      puVar5 = FUN_1608_4686(local_6._2_2_);
      uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
      local_8 = (ulong *)puVar5;
    }
    else {
      plVar2 = FUN_1198_0bd2(&local_14);
      local_10 = *plVar2;
      local_c = local_10;
      puVar5 = FUN_1028_0632(local_6._2_2_,local_10);
      uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
      local_8 = (ulong *)puVar5;
    }
    local_6 = CONCAT22(local_6._2_2_,uVar4);
  }
  FUN_1490_0540(0,'\0','\0',local_8,local_6,(long *)CONCAT22(unaff_SS,&local_26),0,param_2);
  if (*(int *)0x4656 == 0) {
    if (local_6._2_2_ == 1) {
      local_22 = FUN_1608_4768(1);
      local_1e = local_1e | 0x8000;
      *(uint *)((int)*local_22 + 4) = local_1e;
      uVar4 = (undefined2)((ulong)*local_22 >> 0x10);
      iVar3 = (int)*local_22;
      *(undefined4 *)(iVar3 + 6) = local_1c;
      *(undefined4 *)(iVar3 + 10) = uStack_18;
    }
    FUN_1608_4a2e(&local_26,unaff_SS);
    iVar3 = FUN_1140_0698(0x32,&local_1c,unaff_SS,(long *)*local_22);
    if (iVar3 != 0) {
      FUN_1608_4a76();
      FUN_15d0_964e(&local_26,unaff_SS);
      return local_22;
    }
  }
  FUN_1608_4a7a((long *)CONCAT22(unaff_SS,&local_26));
  return (undefined4 *)0x0;
}



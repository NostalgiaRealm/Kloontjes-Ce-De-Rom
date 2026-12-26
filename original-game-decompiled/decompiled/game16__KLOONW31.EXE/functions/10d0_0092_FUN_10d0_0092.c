
/* ==== FUN_10d0_0092 @ 10d0:0092 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0092(long * param_1, undefined2 param_2, undefined2 * param_3)
 * body: 10d0:0092-10d0:011b;10d0:011e-10d0:0164;10d0:0166-10d0:018a;10d0:018c-10d0:01bb
 */

void __stdcall16far FUN_10d0_0092(long *param_1,undefined2 param_2,undefined2 *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  undefined2 unaff_SS;
  long *plVar4;
  undefined4 uVar5;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*param_1 != 0) {
    FUN_1058_0774((long *)*param_1);
  }
  plVar4 = FUN_1178_0ccc(1,*(long *)((int)DAT_1628_2592 + 8),0x56575343,param_3);
  uVar3 = (uint)((ulong)plVar4 >> 0x10);
  *(long **)param_1 = (long *)plVar4;
  *(uint *)((int)param_1 + 2) = uVar3;
  iVar1 = FUN_15d0_1106((int)(undefined2 *)param_3,(int)((ulong)param_3 >> 0x10));
  local_a = (int *)CONCAT22(DAT_1628_1cf2,(int *)0x4656);
  *(int *)0x4656 = iVar1;
  if ((iVar1 == 0) && (*param_1 != 0)) {
    uVar5 = FUN_1068_03d0(*param_1);
    uVar3 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
    if (uVar3 == 0) {
      FUN_1068_03a2(0,param_1,param_2);
      *local_a = 0;
      uVar3 = extraout_DX;
      goto LAB_10d0_019d;
    }
  }
  if (*local_a == 0) {
    local_6 = (uint *)0x0;
    iVar1 = FUN_11b8_218a(0,&local_6,unaff_SS,1,(uint *)*param_1);
    if (iVar1 == 0) {
      FUN_1058_0774((long *)*param_1);
      if (local_6 == (uint *)0x0) {
        uVar3 = extraout_DX_00;
        puVar2 = FUN_1610_ba02();
      }
      else {
        puVar2 = (uint *)local_6;
        uVar3 = local_6._2_2_;
      }
      *(uint **)param_1 = puVar2;
      *(uint *)((int)param_1 + 2) = uVar3;
      iVar1 = FUN_1198_1160((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_6 + 2)),
                            (long *)CONCAT22(param_2,param_1));
      *local_a = iVar1;
    }
    else {
      FUN_1068_03a2(1,param_1,param_2);
      *local_a = iVar1;
      uVar3 = extraout_DX_01;
    }
  }
LAB_10d0_019d:
  if (*param_1 == 0) {
    puVar2 = FUN_1610_ba02();
    *(uint **)param_1 = puVar2;
    *(uint *)((int)param_1 + 2) = uVar3;
  }
  return;
}




/* ==== FUN_15c8_6b90 @ 15c8:6b90 ==== 
 * signature: int __stdcall16far FUN_15c8_6b90(int param_1, int param_2, long * param_3, int param_4, undefined2 param_5)
 * body: 15c8:6b90-15c8:6cd0;15c8:6cd2-15c8:6da0;15c8:6da2-15c8:6db5
 */

int __stdcall16far
FUN_15c8_6b90(int param_1,int param_2,long *param_3,int param_4,undefined2 param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  uint *unaff_SS;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_a6;
  undefined4 local_a2 [27];
  long local_36;
  int *local_32;
  ulong local_24;
  undefined4 uStack_20;
  uint local_1c [3];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int *local_6;
  
  local_12 = 0;
  uVar8 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x77ec + 0x16);
  FUN_1608_44b0((long *)CONCAT22(unaff_SS,&local_36),(undefined4 *)(param_4 + 0x10),param_5,
                *(int *)((int)uVar8 + 0x20));
  if (*(int *)0x4656 != 0) {
    return 2;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
  uVar5 = extraout_DX;
  uVar2 = FUN_1018_03bc();
  local_e = CONCAT22(uVar5,uVar2);
  FUN_1018_0392(*(undefined4 *)0x77ec);
  FUN_10f0_0cc4(local_a2,unaff_SS);
  puVar7 = FUN_1608_4a2e(&local_36,unaff_SS);
  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
  iVar3 = FUN_1050_00b6();
  local_6 = (int *)*(undefined4 *)(iVar3 + 2);
  FUN_1278_01dc(local_32);
  FUN_1368_00b0(local_1c,unaff_SS);
  FUN_1018_011e((uint *)CONCAT22(param_5,(uint *)(param_4 + 0x2c)));
  piVar4 = (int *)(param_4 + 0x10);
  local_a6 = (int *)CONCAT22(param_5,piVar4);
  FUN_1148_1c54((int *)CONCAT22(param_5,piVar4));
  FUN_1018_011e((uint *)CONCAT22(unaff_SS,local_1c));
  uVar1 = FUN_10a0_1a30();
  local_a = (uint *)CONCAT13(uVar1,(undefined3)local_a);
  FUN_1188_01be(0,(ulong *)0x0,(int *)0x0);
  FUN_15a0_142c(1,(undefined4 *)piVar4,param_5,(int *)local_32,(int)((ulong)local_32 >> 0x10),
                (undefined4 *)local_a6,(int *)0x0,*(long *)(param_4 + 0x28),
                (undefined2 *)*(undefined4 *)(param_4 + 0x3c));
  if (local_a._3_1_ != '\0') {
    FUN_15f8_f64a();
  }
  if (param_2 == 0) {
    if (param_1 == 0x244) {
      local_24 = *(ulong *)(param_4 + 0x10);
      uStack_20 = *(undefined4 *)(param_4 + 0x14);
      local_a = FUN_1308_012a((ulong *)CONCAT22(unaff_SS,&local_24));
      FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(unaff_SS,&local_24),
                    (ulong *)CONCAT22(unaff_SS,&local_24),*(ulong **)local_32,*(long **)local_32);
      FUN_1308_04b6();
      *param_3 = (long)local_a;
      FUN_1278_01dc(local_6);
      iVar3 = (int)local_12;
      goto LAB_15c8_6d78;
    }
    if (param_1 != 0x249) goto LAB_15c8_6cc2;
    FUN_1278_01dc(local_6);
    uVar8 = FUN_1450_250a((long *)param_3,param_3._2_2_,(long *)CONCAT22(unaff_SS,&local_36));
    iVar6 = (int)((ulong)uVar8 >> 0x10);
    local_12 = CONCAT22(iVar6,(int)local_12);
    if ((*param_3 != 0) && (iVar3 = (int)uVar8, iVar6 == 0 && (int)uVar8 == 0)) goto LAB_15c8_6d78;
    iVar3 = 2;
  }
  else {
LAB_15c8_6cc2:
    FUN_1278_01dc(local_6);
    iVar3 = 0xbbc;
  }
  local_12 = CONCAT22(0x8004,(int)local_12);
LAB_15c8_6d78:
  FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
  FUN_1250_00f0((int)local_a2,unaff_SS);
  FUN_1018_0392(local_e);
  FUN_1608_4ab8((long *)CONCAT22(unaff_SS,&local_36));
  return iVar3;
}



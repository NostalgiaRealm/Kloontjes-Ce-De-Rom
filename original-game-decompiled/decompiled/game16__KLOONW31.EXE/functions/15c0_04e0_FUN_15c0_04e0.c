
/* ==== FUN_15c0_04e0 @ 15c0:04e0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_04e0(ulong * param_1, undefined4 * param_2)
 * body: 15c0:04e0-15c0:0612;15c0:0614-15c0:0630
 */

void __stdcall16far FUN_15c0_04e0(ulong *param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  bool bVar4;
  long *plVar5;
  int iVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long *plVar10;
  long local_1c;
  long local_18;
  ulong local_12 [2];
  long *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar7 = (undefined4 *)param_2;
  local_6 = *param_2;
  uVar2 = *(undefined2 *)((int)puVar7 + 0xe);
  plVar5 = (long *)(*(int *)(puVar7 + 3) + 0x14);
  plVar8 = &local_1c;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    plVar1 = plVar8;
    plVar8 = plVar8 + 1;
    plVar10 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar1 = *plVar10;
  }
  *(int *)plVar8 = (int)*plVar5;
  local_1c = FUN_1158_05b0('\0',0,*(undefined4 *)((int)local_6 + 4));
  uVar3 = *(undefined4 *)((int)local_6 + 4);
  plVar10 = (long *)FUN_15d0_96c6((int)uVar3,(int)((ulong)uVar3 >> 0x10));
  uStack_8 = (undefined2)((ulong)plVar10 >> 0x10);
  local_a = (long *)plVar10;
  if (local_1c != 0) {
    FUN_1608_4a10(&local_1c,unaff_SS);
    FUN_1608_4a10(local_a,uStack_8);
    bVar4 = FUN_1050_1830(7,(long)(int)*(char *)((int)local_6 + 1));
    if ((bVar4) || (*(char *)0x781c == '\0')) {
      FUN_1128_094e((ulong *)0x0,0,3,(ulong *)puVar7[2],(ulong *)CONCAT22(unaff_SS,local_12),param_1
                    ,(long *)CONCAT22(unaff_SS,&local_18));
      FUN_1128_094e((ulong *)0x0,0,1,(ulong *)puVar7[2],
                    (ulong *)CONCAT22(uStack_8,(ulong *)((int)local_a + 10)),param_1,
                    (long *)CONCAT22(uStack_8,local_a + 1));
    }
    else {
      FUN_1208_0dd4((ulong *)puVar7[2],(ulong *)CONCAT22(unaff_SS,local_12),
                    (ulong *)CONCAT22(uStack_8,(ulong *)((int)local_a + 10)),param_1,
                    (long *)CONCAT22(unaff_SS,&local_18),(long *)CONCAT22(uStack_8,local_a + 1));
    }
    FUN_11c8_0042((int)local_1c,(int)((ulong)local_1c >> 0x10));
    uVar3 = *(undefined4 *)((int)local_6 + 4);
    FUN_15d0_9732('\0',(int)uVar3,(int)((ulong)uVar3 >> 0x10));
    return;
  }
  FUN_15c0_016a(0,local_a,uStack_8,param_1,(ulong *)puVar7[2]);
  return;
}



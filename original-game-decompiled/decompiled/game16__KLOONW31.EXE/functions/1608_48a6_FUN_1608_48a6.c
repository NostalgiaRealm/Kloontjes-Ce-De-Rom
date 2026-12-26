
/* ==== FUN_1608_48a6 @ 1608:48a6 ==== 
 * signature: undefined __stdcall16far FUN_1608_48a6(char param_1, char param_2, undefined4 * param_3, undefined2 param_4, long * param_5, undefined2 param_6, undefined4 * param_7)
 * body: 1608:48a6-1608:49d4;1608:49d6-1608:4a0e
 */

void __stdcall16far
FUN_1608_48a6(char param_1,char param_2,undefined4 *param_3,undefined2 param_4,long *param_5,
             undefined2 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint *unaff_SS;
  uint *puVar5;
  long *plVar6;
  undefined1 local_8e [108];
  undefined4 local_22;
  undefined4 local_1e;
  ulong local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_12 = *param_3;
  local_e = param_3[1];
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  uVar4 = (undefined2)((ulong)param_7 >> 0x10);
  puVar3 = (undefined4 *)param_7;
  if (*(int *)(puVar3 + 2) < 0) {
    FUN_10f0_0cc4((undefined4 *)local_8e,unaff_SS);
  }
  else {
    FUN_1368_035a((undefined4 *)local_8e,unaff_SS);
  }
  local_1a = *(ulong *)((int)puVar3 + 10);
  uStack_16 = *(undefined4 *)((int)puVar3 + 0xe);
  local_22 = local_12;
  local_1e = local_e;
  if (param_2 == '\0') {
    iVar1 = -local_12._2_2_;
    iVar2 = -(int)local_12;
    FUN_1018_00f6(iVar2,iVar1,(int *)CONCAT22(unaff_SS,&local_22));
    FUN_1018_00f6(iVar2,iVar1,(int *)CONCAT22(unaff_SS,&local_1a));
  }
  FUN_15d0_a334((ulong *)CONCAT22(unaff_SS,&local_1a),(undefined1 *)CONCAT22(unaff_SS,local_8e));
  FUN_1018_05fe((undefined2 *)&local_1a,unaff_SS);
  puVar5 = FUN_1308_012a((undefined4 *)CONCAT22(unaff_SS,&local_22));
  *(uint **)param_5 = (uint *)puVar5;
  *(undefined2 *)((int)param_5 + 2) = (int)((ulong)puVar5 >> 0x10);
  plVar6 = FUN_1608_4a2e(puVar3,uVar4);
  local_4 = (undefined2)((ulong)plVar6 >> 0x10);
  FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(unaff_SS,&local_1a),
                (ulong *)CONCAT22(local_4,(ulong *)((int)(long *)plVar6 + 6)),
                (ulong *)CONCAT22(unaff_SS,local_8e + 2),plVar6);
  FUN_1608_4a76();
  if (param_1 != '\0') {
    FUN_1340_1af0((undefined4 *)0x0,0x30390000);
  }
  FUN_1308_04b6();
  if (*(int *)(puVar3 + 2) < 0) {
    FUN_1250_00f0((int)local_8e,unaff_SS);
  }
  else {
    FUN_1360_0dae((int)local_8e,unaff_SS);
  }
  FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
  if ((*param_5 == 0) || (*(long *)*param_5 == 0)) {
    *param_5 = 0;
  }
  return;
}



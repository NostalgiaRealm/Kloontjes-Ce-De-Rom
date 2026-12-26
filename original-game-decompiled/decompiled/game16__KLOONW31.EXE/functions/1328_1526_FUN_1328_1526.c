
/* ==== FUN_1328_1526 @ 1328:1526 ==== 
 * signature: int __stdcall16far FUN_1328_1526(int * param_1, int param_2, undefined4 param_3)
 * body: 1328:1526-1328:15c6;1328:15c8-1328:15cc;1328:15ce-1328:1639
 */

int __stdcall16far FUN_1328_1526(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  ulong *puVar2;
  ulong *puVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_a;
  ulong *local_6;
  int iStack_4;
  
  local_6 = (ulong *)0x0;
  iStack_4 = 0;
  local_10 = 0;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
  FUN_1608_6fbe((int)param_3,(uint *)((ulong)param_3 >> 0x10));
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    puVar3 = (ulong *)*param_1;
    iStack_4 = ((int *)param_1)[1];
    if (iStack_4 == 0 && puVar3 == (ulong *)0x0) goto LAB_1328_160b;
    FUN_1060_081e((ulong *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x18));
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_2b18;
    *(int *)(iVar4 + 0x18) = (int)puVar3;
    *(int *)(iVar4 + 0x1a) = iStack_4;
    puVar3 = (ulong *)0x0;
    iStack_4 = 0;
  }
  else {
    puVar3 = local_6;
    if (((*(byte *)*(undefined4 *)&DAT_1628_0f7e & 0x20) == 0) ||
       (bVar1 = FUN_1220_04fa((int)*(undefined4 *)&DAT_1628_2b18,
                              (int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10)), puVar3 = local_6
       , (int)CONCAT31(extraout_var,bVar1) == 0)) goto LAB_1328_160b;
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_2b18;
    local_a = (undefined4 *)*(long *)(iVar4 + 0x7a);
    if (local_a == (undefined4 *)0x0) goto LAB_1328_160b;
    puVar3 = (ulong *)*(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 0x1a);
    iStack_4 = iVar4;
    puVar2 = (ulong *)FUN_1060_0590();
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1628_2b18;
    *(undefined2 *)(iVar5 + 0x18) = puVar2;
    *(int *)(iVar5 + 0x1a) = iVar4;
    local_18 = (ulong *)CONCAT22(iVar4,puVar2);
    local_c = iVar4;
    FUN_1138_04ca((ulong *)CONCAT22(iVar4,puVar2),local_a);
    FUN_1270_02a8(local_18,local_18,(ulong *)CONCAT22(iStack_4,puVar3));
  }
  local_10 = 1;
LAB_1328_160b:
  *param_1 = (int)puVar3;
  ((int *)param_1)[1] = iStack_4;
  if (local_10 != 0) {
    FUN_1278_0000(*(undefined4 *)&DAT_1628_2b18);
  }
  FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
  return local_10;
}




/* ==== FUN_1538_0824 @ 1538:0824 ==== 
 * signature: undefined __stdcall16far FUN_1538_0824(long * param_1)
 * body: 1538:0824-1538:0880
 */

void __stdcall16far FUN_1538_0824(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 local_12 [2];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar5 = FUN_15d0_9bc2((undefined4 *)0x7850,DAT_1628_1dd4,*(undefined4 *)0x7864,
                         (undefined4 *)CONCAT22(unaff_SS,local_12));
  uVar1 = *puVar5;
  uVar2 = ((undefined4 *)puVar5)[1];
  local_a = (int)uVar1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  *param_1 = (long)local_a;
  local_8 = (int)((ulong)uVar1 >> 0x10);
  plVar3[1] = (long)local_8;
  local_6 = (int)uVar2;
  plVar3[2] = (long)local_6;
  local_4 = (int)((ulong)uVar2 >> 0x10);
  plVar3[3] = (long)local_4;
  return;
}



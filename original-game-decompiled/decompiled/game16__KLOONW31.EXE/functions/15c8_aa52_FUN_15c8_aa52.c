
/* ==== FUN_15c8_aa52 @ 15c8:aa52 ==== 
 * signature: undefined __stdcall16far FUN_15c8_aa52(undefined4 * param_1)
 * body: 15c8:aa52-15c8:aaa9
 */

void __stdcall16far FUN_15c8_aa52(undefined4 *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  long lStack_a;
  long local_6;
  
  local_6 = FUN_15c8_a568((long *)CONCAT22(unaff_SS,&local_e),param_1);
  FUN_1018_00f6(-(int)local_e,-local_e._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  plVar1 = (long *)*(int *)((int)puVar3 + 0x16);
  uVar2 = *(undefined2 *)(puVar3 + 6);
  *plVar1 = local_e;
  plVar1[1] = lStack_a;
  *(long *)((int)puVar3 + 0x1a) = local_6;
  return;
}



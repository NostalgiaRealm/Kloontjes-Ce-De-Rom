
/* ==== FUN_11e8_020e @ 11e8:020e ==== 
 * signature: int __stdcall16far FUN_11e8_020e(undefined4 param_1, long param_2, undefined2 * param_3, undefined4 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 11e8:020e-11e8:0268;11e8:026a-11e8:02bf
 */

int __stdcall16far
FUN_11e8_020e(undefined4 param_1,long param_2,undefined2 *param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar3 = (int)*param_5;
  local_a = (undefined4 *)*(undefined4 *)(iVar3 + 0x14);
  uVar5 = *(undefined2 *)(iVar3 + 0x16);
  uVar1 = *(undefined4 *)local_a;
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  local_6 = *(undefined4 *)(iVar3 + 8);
  uVar2 = (uint)param_2 + 7 & 0xfffc;
  FUN_1188_00c2(CONCAT22(*(int *)(iVar3 + 10) + param_2._2_2_ + (uint)(0xfff8 < (uint)param_2) +
                         (uint)CARRY2((uint)local_6,uVar2),(uint)local_6 + uVar2),
                (undefined4 *)local_a,uVar5);
  if (DAT_1628_11b2 != 0) {
    return DAT_1628_11b2;
  }
  local_c = (undefined2)((ulong)*local_a >> 0x10);
  plVar4 = (long *)((int)*local_a + (int)local_6);
  *plVar4 = param_2;
  FUN_1120_0a98(param_2,(undefined2 *)CONCAT22(local_c,plVar4 + 1),param_3);
  local_16 = local_6;
  local_12 = param_1;
  FUN_11e8_02c0((undefined2 *)CONCAT22(unaff_SS,&local_16),(uint)param_4,
                (int)((ulong)param_4 >> 0x10),param_5,param_6);
  return DAT_1628_11b2;
}



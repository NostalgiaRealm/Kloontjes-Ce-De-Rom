
/* ==== FUN_1490_02dc @ 1490:02dc ==== 
 * signature: undefined2 __stdcall16far FUN_1490_02dc(char param_1, undefined4 param_2, ulong param_3, long * param_4, undefined4 param_5)
 * body: 1490:02dc-1490:03ae;1490:03b0-1490:04b2
 */

undefined2 __stdcall16far
FUN_1490_02dc(char param_1,undefined4 param_2,ulong param_3,long *param_4,undefined4 param_5)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  undefined2 in_DX;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  ulong *puVar11;
  undefined4 uVar12;
  undefined4 local_12;
  ulong local_e;
  ulong local_a;
  undefined4 local_6;
  
  piVar3 = (int *)FUN_1010_0052(param_5);
  local_6 = (int *)CONCAT22(in_DX,piVar3);
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  plVar6 = (long *)param_4;
  if ((int)plVar6[2] < 0) {
    iVar5 = *(int *)((int)*(undefined4 *)plVar6[1] + 0x20);
  }
  else {
    iVar5 = 1;
  }
  FUN_14a0_05e4(iVar5,(undefined4 *)(undefined4 *)*param_4,(int)((ulong)*param_4 >> 0x10));
  if (param_1 != '\0') {
    FUN_14a0_0000(param_4);
  }
  uVar10 = local_6._2_2_;
  if ((*(int *)0xab14 == (int)param_2) && (*(int *)0xab16 == param_2._2_2_)) {
    ((int *)local_6)[0x18] = ((int *)local_6)[0x18] + ((int)plVar6[3] - ((int *)local_6)[0x10]);
    ((int *)local_6)[0x17] =
         ((int *)local_6)[0x17] + (*(int *)((int)plVar6 + 10) - ((int *)local_6)[0xf]);
  }
  plVar8 = (long *)((int *)local_6 + 10);
  FUN_1608_4a7a((long *)CONCAT22(local_6._2_2_,plVar8));
  FUN_11b8_0db2((int)(int *)local_6,(int)((ulong)local_6 >> 0x10));
  plVar7 = plVar6;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    plVar2 = plVar8;
    plVar8 = plVar8 + 1;
    plVar1 = plVar7;
    plVar7 = plVar7 + 1;
    *plVar2 = *plVar1;
  }
  *(int *)plVar8 = (int)*plVar7;
  uVar10 = (undefined2)((ulong)local_6 >> 0x10);
  if ((int)plVar6[2] < 0) {
    *(undefined1 *)((int)(int *)local_6 + 0x33) =
         *(undefined1 *)((int)*(undefined4 *)plVar6[1] + 0x20);
  }
  else {
    *(undefined1 *)((int)(int *)local_6 + 0x33) = 1;
  }
  puVar4 = FUN_1198_0bd2(&local_12);
  local_e = *puVar4;
  local_a = local_e;
  FUN_13e0_0746(local_e,param_5,(undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  if ((int)param_3 != 0) {
    FUN_13e0_0746(param_3,param_5,(undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  }
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  piVar3 = (int *)local_6;
  if ((1 < *(byte *)((int)piVar3 + 0x33)) && (*(byte *)((int)piVar3 + 0x33) < 9)) {
    puVar11 = FUN_1608_4686((uint)*(byte *)((int)piVar3 + 0x33));
    uVar9 = (undefined2)((ulong)**(undefined4 **)((int *)local_6 + 0xc) >> 0x10);
    iVar5 = (int)**(undefined4 **)((int *)local_6 + 0xc);
    *(undefined2 *)(iVar5 + 0x2a) = (ulong *)puVar11;
    *(undefined2 *)(iVar5 + 0x2c) = (int)((ulong)puVar11 >> 0x10);
  }
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  if ((*(int *)0xab10 == (int)param_2) && (*(int *)0xab12 == param_2._2_2_)) {
    FUN_15d0_954a('\x01','\0',(byte *)CONCAT22(uVar9,(byte *)((int)(int *)local_6 + 0xf)));
    FUN_15d0_97c8(param_5);
  }
  else if ((*(int *)0xab14 != (int)param_2) || (*(int *)0xab16 != param_2._2_2_)) {
    *(undefined4 *)((int *)local_6 + 0x17) = param_2;
  }
  FUN_15d0_954a('\0','\0',
                (byte *)CONCAT22((int)((ulong)local_6 >> 0x10),(byte *)((int)(int *)local_6 + 0xf)))
  ;
  uVar9 = FUN_15c0_eda2(local_6);
  if ((char)uVar9 != '\0') {
    uVar12 = FUN_1040_0814(1,param_5);
    uVar9 = (undefined2)uVar12;
  }
  return uVar9;
}



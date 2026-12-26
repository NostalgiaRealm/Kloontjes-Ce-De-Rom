
/* ==== FUN_1608_4686 @ 1608:4686 ==== 
 * signature: ulong * __stdcall16far FUN_1608_4686(int param_1)
 * body: 1608:4686-1608:469e;1608:46a0-1608:4748;1608:474a-1608:4766
 */

ulong * __stdcall16far FUN_1608_4686(int param_1)

{
  undefined4 uVar1;
  long *plVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong *puVar7;
  undefined4 local_18;
  long local_14;
  long local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 < 9) {
    local_6._2_2_ = (undefined2)((ulong)*(undefined4 *)0x77ec >> 0x10);
    puVar4 = (undefined4 *)(undefined4 *)*(undefined4 *)0x77ec;
  }
  else {
    local_6._2_2_ = (undefined2)((ulong)*(undefined4 *)0x779a >> 0x10);
    puVar4 = (undefined4 *)(undefined4 *)*(undefined4 *)0x779a;
  }
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar5 = (int)uVar1;
  local_c = *(int *)(iVar5 + 0x20);
  if (local_c == param_1) {
    if (param_1 == 4) {
      plVar2 = FUN_1010_0000(&local_14,0xff9b,0xffff);
      local_10 = *plVar2;
      local_6 = local_10;
      puVar7 = FUN_1028_0632(4,local_10);
      uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar3 = (ulong *)puVar7;
    }
    else {
      puVar3 = (ulong *)*(undefined2 *)(iVar5 + 0x2a);
      uVar6 = *(undefined2 *)(iVar5 + 0x2c);
    }
    local_a = (ulong *)CONCAT22(uVar6,puVar3);
  }
  else {
    plVar2 = FUN_1010_0000(&local_18,0xff9b,0xffff);
    local_14 = *plVar2;
    local_10 = local_14;
    local_a = FUN_1028_0632(param_1,local_14);
    if ((local_c == 4) && (param_1 == 8)) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
      *(undefined4 *)*local_a = **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a);
    }
  }
  return local_a;
}



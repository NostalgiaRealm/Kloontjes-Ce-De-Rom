
/* ==== FUN_1600_24dc @ 1600:24dc ==== 
 * signature: undefined __stdcall16far FUN_1600_24dc(char * param_1, byte param_2)
 * body: 1600:24dc-1600:25ed
 */

void __stdcall16far FUN_1600_24dc(char *param_1,byte param_2)

{
  undefined4 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  undefined4 in_EAX;
  int iVar7;
  undefined4 *puVar8;
  ulong *puVar9;
  undefined2 unaff_SS;
  undefined1 in_stack_00000018;
  int iStack001a;
  undefined2 uStack001c;
  int iStack001e;
  undefined2 uStack0020;
  ulong local_32 [4];
  ulong local_22 [4];
  ulong local_12;
  long local_e;
  long local_a;
  long local_6;
  
  FUN_1600_2092(param_1,(int)CONCAT31((int3)((ulong)in_EAX >> 8),in_stack_00000018),(int)_iStack001a
                ,(int)((ulong)_iStack001a >> 0x10),(int)_iStack001e,
                (int)((ulong)_iStack001e >> 0x10));
  if ((param_2 & 0x20) != 0) {
    puVar5 = (undefined4 *)(iStack001e + 0x78);
    puVar8 = (undefined4 *)((int)_iStack001a + 0x78);
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = *puVar1;
    }
  }
  puVar6 = FUN_1020_17b4(local_32,(ulong *)&DAT_1620_e990,(ulong *)CONCAT22(unaff_SS,&param_2));
  puVar9 = local_22;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar4 = puVar9;
    puVar9 = puVar9 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar4 = *puVar2;
  }
  puVar9 = &local_12;
  puVar6 = local_22;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar4 = puVar9;
    puVar9 = puVar9 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar4 = *puVar2;
  }
  if ((((local_12 != 0) || (local_e != 0)) || (local_a != 0)) || (local_6 != 0)) {
    if ((param_2 & 0x10) != 0) {
      *(undefined4 *)(iStack001a + 0x60) = *(undefined4 *)(iStack001e + 0x60);
    }
    if ((param_2 & 8) != 0) {
      *(undefined4 *)(iStack001a + 0x48) = *(undefined4 *)(iStack001e + 0x48);
    }
    if ((param_2 & 2) != 0) {
      *(undefined1 *)(iStack001a + 0x1e) = *(undefined1 *)(iStack001e + 0x1e);
      *(undefined2 *)(iStack001a + 0x1c) = *(undefined2 *)(iStack001e + 0x1c);
    }
  }
  return;
}




/* ==== FUN_1600_285e @ 1600:285e ==== 
 * signature: undefined __stdcall16far FUN_1600_285e(int param_1)
 * body: 1600:285e-1600:29e3
 */

void __stdcall16far FUN_1600_285e(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 *puStack000c;
  undefined2 uStack000e;
  undefined4 local_42;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36 [6];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined4 local_6;
  
  puVar5 = &local_1e;
  puVar4 = puStack000c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar5 = local_36;
  puVar4 = puStack000c + 6;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = puStack000c + 0xc;
  local_3a = (undefined4 *)CONCAT22(uStack000e,puStack000c + 6);
  FUN_1120_0a98((ulong)(param_1 * 0x18 - 0x30),(undefined2 *)CONCAT22(uStack000e,puStack000c + 0x24)
                ,(undefined2 *)CONCAT22(uStack000e,puVar4));
  FUN_1120_0bea(0x18,(undefined2 *)_puStack000c);
  *_puStack000c = local_1e;
  *(undefined1 *)(puStack000c + 2) = local_b;
  puStack000c[1] = 0;
  puVar5 = puStack000c + 0x18;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puVar5);
  local_3e = (undefined4 *)CONCAT22(uStack000e,puVar5);
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uStack000e,puVar5));
  *local_3e = local_1a;
  *(undefined1 *)(puStack000c + 0x1a) = local_d;
  puStack000c[0x19] = 0;
  puVar5 = puStack000c + 0x12;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puVar5);
  local_42 = (undefined4 *)CONCAT22(uStack000e,puVar5);
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uStack000e,puVar5));
  *local_42 = local_16;
  *(undefined1 *)(puStack000c + 0x14) = local_c;
  puStack000c[0x13] = 0;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puVar4);
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uStack000e,puVar4));
  *puVar4 = local_12;
  *(undefined1 *)(puStack000c + 0xe) = local_a;
  puStack000c[0xd] = 0;
  local_6 = local_3a;
  FUN_1120_0bea(0x18,(undefined2 *)local_3a);
  *(undefined1 *)((int)puStack000c + 0x1f) = local_e;
  *(undefined1 *)((int)puStack000c + 0x1e) = local_9;
  *(undefined2 *)(puStack000c + 7) = 0;
  *local_3a = 0;
  FUN_1600_25ee((int *)CONCAT22(uStack000e,puStack000c + 7),
                (char *)CONCAT22(uStack000e,(char *)((int)puStack000c + 0x1e)));
  puStack000c = puStack000c + 0x1e;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puStack000c);
  puVar5 = local_36;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puStack000c;
    puStack000c = puStack000c + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



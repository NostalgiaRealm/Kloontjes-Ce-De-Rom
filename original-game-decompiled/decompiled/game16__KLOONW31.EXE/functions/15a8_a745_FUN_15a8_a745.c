
/* ==== FUN_15a8_a745 @ 15a8:a745 ==== 
 * signature: undefined __stdcall16far FUN_15a8_a745(void)
 * body: 15a8:a745-15a8:a7d2
 */

void __stdcall16far FUN_15a8_a745(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  undefined2 *in_stack_0000000a;
  undefined1 *in_stack_0000000e;
  
  if (DAT_1628_2c22 != 0) {
    uVar5 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
    puVar4 = (undefined1 *)in_stack_0000000e;
    uVar6 = (uint)((ulong)in_stack_0000000a >> 0x10);
    puVar3 = (undefined2 *)in_stack_0000000a;
    iVar2 = DAT_1628_2c22;
    if (CARRY2((uint)puVar3,DAT_1628_2c22 * 3)) {
      while( true ) {
        uVar1 = *puVar3;
        *puVar4 = *(undefined1 *)(puVar3 + 1);
        puVar4[1] = (char)((uint)uVar1 >> 8);
        puVar4[2] = (char)uVar1;
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        bVar7 = (undefined2 *)0xfffc < puVar3;
        puVar3 = (undefined2 *)((int)puVar3 + 3);
        uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar7;
        uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        puVar4 = puVar4 + 3;
      }
    }
    else {
      while( true ) {
        uVar1 = *puVar3;
        *puVar4 = *(undefined1 *)(puVar3 + 1);
        puVar4[1] = (char)((uint)uVar1 >> 8);
        puVar4[2] = (char)uVar1;
        if (iVar2 + -1 == 0) break;
        puVar3 = (undefined2 *)((int)puVar3 + 3);
        puVar4 = puVar4 + 3;
        iVar2 = iVar2 + -1;
      }
    }
  }
  return;
}



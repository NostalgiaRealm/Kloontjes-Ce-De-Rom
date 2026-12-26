
/* ==== FUN_1380_063c @ 1380:063c ==== 
 * signature: undefined __stdcall16far FUN_1380_063c(void)
 * body: 1380:063c-1380:067a;1380:067c-1380:0684
 */

void __stdcall16far FUN_1380_063c(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int in_stack_0000000c;
  int in_stack_0000000e;
  int local_4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(in_stack_0000000c + 0x82) >> 0x10);
  pbVar2 = (byte *)((int)*(undefined4 *)*(undefined4 *)(in_stack_0000000c + 0x82) + 0x14);
  if ((*pbVar2 & 1) != 0) {
    pbVar1 = pbVar2;
    *pbVar1 = *pbVar1 & 0xfe;
    FUN_1380_05b8(&local_4,unaff_SS,in_stack_0000000c,in_stack_0000000e);
    return;
  }
  return;
}




/* ==== FUN_1608_720e @ 1608:720e ==== 
 * signature: uint __stdcall16far FUN_1608_720e(void)
 * body: 1608:720e-1608:7253
 */

uint __stdcall16far FUN_1608_720e(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_stack_0000000c;
  
  puVar1 = (undefined4 *)*(long *)((int)in_stack_0000000c + 0x11c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x1f5;
  }
  else {
    puVar2 = (undefined2 *)((int)*puVar1 + 0x18);
    uVar4 = (*(code *)*puVar2)();
    uVar3 = FUN_1608_70c6((uint)uVar4,(int)((ulong)uVar4 >> 0x10));
  }
  return uVar3;
}




/* ==== FUN_1608_72c0 @ 1608:72c0 ==== 
 * signature: uint __stdcall16far FUN_1608_72c0(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1608:72c0-1608:72fe
 */

uint __stdcall16far FUN_1608_72c0(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)*(long *)((int)param_3 + 0x11c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x1f5;
  }
  else {
    puVar2 = (undefined2 *)((int)*puVar1 + 0x3c);
    uVar4 = (*(code *)*puVar2)();
    uVar3 = FUN_1608_70c6((uint)uVar4,(int)((ulong)uVar4 >> 0x10));
  }
  return uVar3;
}



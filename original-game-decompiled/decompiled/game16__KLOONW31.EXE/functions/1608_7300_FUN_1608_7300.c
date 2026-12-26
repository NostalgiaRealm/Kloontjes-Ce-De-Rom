
/* ==== FUN_1608_7300 @ 1608:7300 ==== 
 * signature: undefined __stdcall16far FUN_1608_7300(int param_1, int param_2)
 * body: 1608:7300-1608:731c;1608:731e-1608:7345
 */

void __stdcall16far FUN_1608_7300(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 0x80040006;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(param_1 + 0x118) + 0x4c);
    uVar2 = (*(code *)*puVar1)();
  }
  FUN_1608_70c6((uint)uVar2,(int)((ulong)uVar2 >> 0x10));
  return;
}



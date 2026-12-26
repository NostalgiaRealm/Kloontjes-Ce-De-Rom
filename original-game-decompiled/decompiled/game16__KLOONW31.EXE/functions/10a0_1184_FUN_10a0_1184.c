
/* ==== FUN_10a0_1184 @ 10a0:1184 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1184(int param_1)
 * body: 10a0:1184-10a0:11af
 */

void __stdcall16far FUN_10a0_1184(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (*(int *)(iVar1 + 0x48) != param_1) {
    *(int *)(iVar1 + 0x48) = param_1;
    uVar2 = FUN_10b0_0ab8(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x3c) = uVar2;
  }
  return;
}



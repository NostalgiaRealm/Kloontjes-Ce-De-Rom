
/* ==== FUN_1098_0310 @ 1098:0310 ==== 
 * signature: undefined __stdcall16far FUN_1098_0310(int param_1)
 * body: 1098:0310-1098:033a
 */

void __stdcall16far FUN_1098_0310(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (*(int *)(iVar1 + 0x44) != param_1) {
    *(int *)(iVar1 + 0x44) = param_1;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xee) = 1;
  }
  return;
}



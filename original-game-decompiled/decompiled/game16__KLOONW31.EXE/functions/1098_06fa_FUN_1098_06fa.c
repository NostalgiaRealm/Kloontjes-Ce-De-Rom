
/* ==== FUN_1098_06fa @ 1098:06fa ==== 
 * signature: undefined __stdcall16far FUN_1098_06fa(uint param_1)
 * body: 1098:06fa-1098:0728
 */

void __stdcall16far FUN_1098_06fa(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (*(byte *)(iVar1 + 0x46) != param_1) {
    *(undefined1 *)(iVar1 + 0x46) = (char)param_1;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xee) = 1;
  }
  return;
}



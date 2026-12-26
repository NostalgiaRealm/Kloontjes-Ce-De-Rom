
/* ==== FUN_10f0_0eba @ 10f0:0eba ==== 
 * signature: undefined __stdcall16far FUN_10f0_0eba(int param_1, int param_2)
 * body: 10f0:0eba-10f0:0ee4
 */

void __stdcall16far FUN_10f0_0eba(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x10) + param_1;
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(int *)(iVar1 + 0x16) = *(int *)(iVar1 + 0x12) + param_2;
  return;
}



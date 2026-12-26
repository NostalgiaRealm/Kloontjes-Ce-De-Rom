
/* ==== FUN_10b0_0e82 @ 10b0:0e82 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0e82(int param_1, int param_2)
 * body: 10b0:0e82-10b0:0ee5
 */

void __stdcall16far FUN_10b0_0e82(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(int *)(iVar2 + 0x34) != param_1) || (*(int *)(iVar2 + 0x36) != param_2)) {
    pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x40);
    *pbVar1 = *pbVar1 | 1;
    *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x34) = param_1;
    *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x36) = param_2;
  }
  if ((param_2 == 0) || (param_1 == 0)) {
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x10a) = 0;
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x10c) = *(undefined4 *)&DAT_1628_0f66;
  }
  FUN_10b0_0df0();
  return;
}



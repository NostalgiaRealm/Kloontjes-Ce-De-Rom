
/* ==== FUN_12a0_0dd8 @ 12a0:0dd8 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0dd8(byte * param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 12a0:0dd8-12a0:0e58
 */

void __stdcall16far FUN_12a0_0dd8(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  
  pbVar2 = FUN_12a0_0bf0(param_4,(byte *)(byte *)*(undefined4 *)0xf0a0,
                         (int)((ulong)*(undefined4 *)0xf0a0 >> 0x10));
  uVar1 = *(undefined2 *)&DAT_1628_1c3c;
  *(undefined2 *)0xf0a0 = (byte *)pbVar2;
  *(undefined2 *)0xf0a2 = (int)((ulong)pbVar2 >> 0x10);
  pbVar2 = FUN_12a0_0bf0(param_3,(byte *)(byte *)*(undefined4 *)0xf0a4,
                         (int)((ulong)*(undefined4 *)0xf0a4 >> 0x10));
  uVar1 = *(undefined2 *)&DAT_1628_1c3c;
  *(undefined2 *)0xf0a4 = (byte *)pbVar2;
  *(undefined2 *)0xf0a6 = (int)((ulong)pbVar2 >> 0x10);
  pbVar2 = FUN_12a0_0bf0(param_2,(byte *)(byte *)*(undefined4 *)0xf0a8,
                         (int)((ulong)*(undefined4 *)0xf0a8 >> 0x10));
  uVar1 = *(undefined2 *)&DAT_1628_1c3c;
  *(undefined2 *)0xf0a8 = (byte *)pbVar2;
  *(undefined2 *)0xf0aa = (int)((ulong)pbVar2 >> 0x10);
  pbVar2 = FUN_12a0_0bf0(param_1,(byte *)(byte *)*(undefined4 *)0xf0ac,
                         (int)((ulong)*(undefined4 *)0xf0ac >> 0x10));
  uVar1 = *(undefined2 *)&DAT_1628_1c3c;
  *(undefined2 *)0xf0ac = (byte *)pbVar2;
  *(undefined2 *)0xf0ae = (int)((ulong)pbVar2 >> 0x10);
  return;
}



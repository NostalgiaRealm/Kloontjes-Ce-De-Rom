
/* ==== FUN_15e8_cd94 @ 15e8:cd94 ==== 
 * signature: undefined __stdcall16far FUN_15e8_cd94(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 15e8:cd94-15e8:cda2;15e8:cda4-15e8:cdfc
 */

void __stdcall16far FUN_15e8_cd94(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)
           *(undefined4 *)(param_4 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0xbce2 + 0x1e);
  if (param_1 == 0) {
    pbVar1 = (byte *)((int)*puVar2 + 0x26);
    *pbVar1 = *pbVar1 & 0xfe;
    *(undefined4 *)((int)*puVar2 + 0x18) = param_3;
  }
  FUN_15e8_caec('\x01' - (param_1 == 0),param_2 != 1,(undefined4 *)puVar2,
                (int)((ulong)puVar2 >> 0x10));
  return;
}




/* ==== FUN_10013ba5 @ 10013ba5 ==== 
 * signature: undefined __cdecl FUN_10013ba5(int param_1, byte * param_2, int param_3, ushort param_4)
 * body: 10013ba5-10013d4e
 */

void __cdecl FUN_10013ba5(int param_1,byte *param_2,int param_3,ushort param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte local_8;
  
  for (uVar1 = 0; uVar1 < param_4; uVar1 = uVar1 + 1) {
    bVar2 = *(byte *)((uint)uVar1 * 3 + param_3) >> 3;
    bVar3 = *(byte *)((uint)uVar1 * 3 + 1 + param_3) >> 3;
    bVar4 = *(byte *)((uint)uVar1 * 3 + 2 + param_3) >> 3;
    FUN_10014bdc((undefined4 *)param_2,0,0x34);
    local_8 = (byte)uVar1;
    *param_2 = local_8;
    param_2[1] = 1;
    FUN_10013b40(param_1,bVar2,bVar3,bVar4,local_8);
    param_2[4] = 1;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = bVar2;
    param_2[0xc] = 1;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = bVar2;
    param_2[0x14] = 1;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = bVar3;
    param_2[0x1c] = 1;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x20] = bVar3;
    param_2[0x24] = 1;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x28] = bVar4;
    param_2[0x2c] = 1;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x30] = bVar4;
    param_2 = param_2 + 0x34;
  }
  return;
}



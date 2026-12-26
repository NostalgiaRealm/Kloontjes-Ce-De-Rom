
/* ==== FUN_1008_4d56 @ 1008:4d56 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_4d56(byte * param_1)
 * body: 1008:4d56-1008:4d5e;1008:4d60-1008:4db2
 */

undefined2 * __cdecl16far FUN_1008_4d56(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x12d5) & 8) != 0
        ) {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1008_402a((char *)param_1);
  puVar1 = FUN_1008_5c98((byte *)param_1,uVar2);
  DAT_1628_2bd8 = *(undefined2 *)(puVar1 + 8);
  DAT_1628_2bda = *(undefined2 *)(puVar1 + 10);
  DAT_1628_2bdc = *(undefined2 *)(puVar1 + 0xc);
  DAT_1628_2bde = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1628_2bd8;
}



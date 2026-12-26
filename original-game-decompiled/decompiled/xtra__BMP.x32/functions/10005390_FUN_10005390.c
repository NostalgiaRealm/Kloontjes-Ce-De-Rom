
/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined __cdecl FUN_10005390(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005390-100053ff
 */

void __cdecl FUN_10005390(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  while( true ) {
    if (param_3 == 0) {
      return;
    }
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar3 = (uint)(bVar2 >> 4);
    iVar1 = param_4 + uVar3 * 8;
    *param_1 = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + uVar3 * 8) >> 8);
    param_1[1] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
    param_1[2] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
    if (param_3 == 1) break;
    uVar3 = (uint)(bVar2 & 0xf);
    param_3 = param_3 + -2;
    iVar1 = param_4 + uVar3 * 8;
    param_1[3] = (char)((ushort)*(undefined2 *)(param_4 + 0x16 + uVar3 * 8) >> 8);
    param_1[4] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
    param_1[5] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
    param_1 = param_1 + 6;
  }
  return;
}



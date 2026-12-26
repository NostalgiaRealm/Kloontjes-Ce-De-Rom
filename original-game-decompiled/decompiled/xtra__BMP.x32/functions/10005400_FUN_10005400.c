
/* ==== FUN_10005400 @ 10005400 ==== 
 * signature: undefined __cdecl FUN_10005400(undefined1 * param_1, byte * param_2, int param_3, int param_4)
 * body: 10005400-10005468
 */

void __cdecl FUN_10005400(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte local_1;
  
  if (param_3 != 0) {
    local_1 = *param_2;
    pbVar4 = param_2 + 1;
    bVar2 = 0x80;
    do {
      bVar3 = bVar2 & local_1;
      bVar2 = bVar2 >> 1;
      iVar1 = param_4 + (uint)(byte)(1 - (bVar3 == 0)) * 8;
      *param_1 = (char)((ushort)*(undefined2 *)(iVar1 + 0x16) >> 8);
      param_1[1] = (char)((ushort)*(undefined2 *)(iVar1 + 0x18) >> 8);
      param_1[2] = (char)((ushort)*(undefined2 *)(iVar1 + 0x1a) >> 8);
      if (bVar2 == 0) {
        local_1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar2 = 0x80;
      }
      param_3 = param_3 + -1;
      param_1 = param_1 + 3;
    } while (param_3 != 0);
  }
  return;
}



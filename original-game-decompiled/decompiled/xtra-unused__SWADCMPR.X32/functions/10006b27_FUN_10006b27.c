
/* ==== FUN_10006b27 @ 10006b27 ==== 
 * signature: ushort __cdecl FUN_10006b27(uint param_1, ushort param_2)
 * body: 10006b27-10006bae
 */

ushort __cdecl FUN_10006b27(uint param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (int)param_1 >> 3;
  uVar4 = param_1 & 7;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_100030f6(8);
      param_2 = *(ushort *)(&DAT_10014198 + (((uint)uVar1 * 2 ^ (uint)(param_2 >> 7)) & 0x1fe)) ^
                param_2 << 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = param_2 & 0x8000;
    param_2 = param_2 * 2;
    uVar2 = FUN_100030f6(1);
    if ((uVar1 != 0) != uVar2) {
      param_2 = param_2 ^ 0x8005;
    }
  }
  return param_2;
}



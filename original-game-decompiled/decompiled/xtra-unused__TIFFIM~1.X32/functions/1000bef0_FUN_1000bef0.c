
/* ==== FUN_1000bef0 @ 1000bef0 ==== 
 * signature: int __cdecl FUN_1000bef0(int param_1)
 * body: 1000bef0-1000bf63
 */

int __cdecl FUN_1000bef0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x40) + 7 >> 3;
  switch(*(undefined2 *)(param_1 + 0x42)) {
  case 1:
    if (uVar2 < 2) {
      return 1;
    }
    iVar1 = 4;
    if (uVar2 < 3) {
      return 3;
    }
    break;
  case 2:
    if (uVar2 < 2) {
      return 6;
    }
    iVar1 = 9;
    if (uVar2 < 3) {
      return 8;
    }
    break;
  case 3:
    return 0xc - (uint)(uVar2 == 4);
  case 4:
    iVar1 = 7;
    break;
  default:
    return 7;
  }
  return iVar1;
}



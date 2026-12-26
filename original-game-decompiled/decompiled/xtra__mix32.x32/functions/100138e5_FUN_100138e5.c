
/* ==== FUN_100138e5 @ 100138e5 ==== 
 * signature: int __cdecl FUN_100138e5(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 100138e5-100139a3
 */

int __cdecl FUN_100138e5(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_24 [8];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar2 = param_1 - 0x76c;
  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {
    iVar3 = -1;
  }
  else {
    iVar1 = *(int *)(&DAT_1001dacc + param_2 * 4) + param_3;
    if (((uVar2 & 3) == 0) && (2 < param_2)) {
      iVar1 = iVar1 + 1;
    }
    FUN_10015a7b();
    local_14 = param_2 + -1;
    local_1c = param_4;
    iVar3 = ((((param_1 - 0x76dU & 0xfffffffc) + (uVar2 * 0x16d + iVar1) * 4) * 6 + param_4) * 0x3c
            + param_5) * 0x3c + param_6 + 0x7c558180 + DAT_1001da40;
    if ((DAT_1001da44 != 0) &&
       (local_10 = uVar2, local_8 = iVar1, iVar1 = FUN_10015c8c((int)local_24), iVar1 != 0)) {
      iVar3 = iVar3 + -0xe10;
    }
  }
  return iVar3;
}



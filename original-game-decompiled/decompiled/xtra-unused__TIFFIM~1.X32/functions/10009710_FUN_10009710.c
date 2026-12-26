
/* ==== FUN_10009710 @ 10009710 ==== 
 * signature: undefined4 __cdecl FUN_10009710(int param_1)
 * body: 10009710-10009791
 */

undefined4 __cdecl FUN_10009710(int param_1)

{
  int iVar1;
  
  if (0 < (int)*(uint *)(param_1 + 0x19c)) {
    if (((*(uint *)(param_1 + 0xc) & (uint)*(ushort *)(param_1 + 0x4a)) == 0) &&
       ((*(uint *)(param_1 + 0xc) & 0x100) == 0)) {
      FUN_1000bd30(*(byte **)(param_1 + 400),*(uint *)(param_1 + 0x19c));
    }
    if ((*(byte *)(param_1 + 0xd) & 4) == 0) {
      iVar1 = *(int *)(param_1 + 0x124);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x13c);
    }
    iVar1 = FUN_10009610(param_1,iVar1,*(undefined4 *)(param_1 + 400),*(int *)(param_1 + 0x19c));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 400);
  }
  return 1;
}



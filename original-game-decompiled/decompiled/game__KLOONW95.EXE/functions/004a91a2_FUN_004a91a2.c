
/* ==== FUN_004a91a2 @ 004a91a2 ==== 
 * signature: short __stdcall FUN_004a91a2(int param_1, short param_2, byte param_3)
 * body: 004a91a2-004a9281
 */

short FUN_004a91a2(int param_1,short param_2,byte param_3)

{
  int iVar1;
  byte *pbVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar5 = 0;
  if (DAT_00529b50 != 0) {
    do {
      psVar3 = (short *)((uint)uVar5 * 8 + DAT_00529b4c);
      if ((*psVar3 == param_2) && (*(int *)(psVar3 + 1) == param_1)) {
        pbVar2 = (byte *)(DAT_00529b4c + 6 + (uint)uVar5 * 8);
        *pbVar2 = *pbVar2 | param_3;
        goto LAB_004a9278;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00529b50);
  }
  DAT_00529b50 = DAT_00529b50 + 1;
  if (DAT_00529b48 == (int *)0x0) {
    DAT_00529b48 = FUN_004a7c33(8);
    if (DAT_00529b48 == (int *)0x0) {
      DAT_00529b50 = DAT_00529b50 - 1;
      return -1;
    }
  }
  else {
    uVar4 = FUN_004a7e79(DAT_00529b48,(uint)DAT_00529b50 << 3);
    if ((char)uVar4 == '\0') {
      DAT_00529b50 = DAT_00529b50 - 1;
      return -1;
    }
  }
  DAT_00529b4c = *DAT_00529b48;
  iVar1 = (uint)uVar5 * 8;
  *(short *)(DAT_00529b4c + iVar1) = param_2;
  *(int *)(DAT_00529b4c + 2 + iVar1) = param_1;
  *(byte *)(DAT_00529b4c + 6 + iVar1) = param_3;
LAB_004a9278:
  return uVar5 + 1;
}



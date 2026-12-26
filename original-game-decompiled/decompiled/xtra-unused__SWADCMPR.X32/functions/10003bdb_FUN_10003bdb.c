
/* ==== FUN_10003bdb @ 10003bdb ==== 
 * signature: undefined __cdecl FUN_10003bdb(int param_1, int param_2)
 * body: 10003bdb-10003c56
 */

void __cdecl FUN_10003bdb(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] != 0) &&
      ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2)) &&
     (uVar2 = ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0) - 1 & 3, uVar2 < 0xd)) {
    do {
      iVar1 = (DAT_10020b30 * 3 + (int)DAT_10020b24) * 0x25 + uVar2;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 * 4;
      FUN_10003c57(*(int *)(&DAT_10011b24 + iVar1) * 3,*(int *)(&DAT_10011b28 + iVar1) * 3,param_2);
    } while ((int)uVar2 < 0xd);
  }
  return;
}



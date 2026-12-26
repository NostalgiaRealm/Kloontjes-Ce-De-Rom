
/* ==== FUN_0044a8f8 @ 0044a8f8 ==== 
 * signature: int __stdcall FUN_0044a8f8(short * param_1)
 * body: 0044a8f8-0044a97a
 */

int FUN_0044a8f8(short *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 local_40 [56];
  undefined *local_8;
  
  iVar4 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar4 == 0) {
    if (*(char *)(DAT_0052e60a + 0x5f31) == '\0') {
      iVar3 = *(int *)(param_1 + 2);
      iVar1 = DAT_0052e60a + 0x2b00;
      FUN_004dc5bc(&local_8);
      FUN_004debdf(DAT_0053180e);
      FUN_004fe8c8((short *)(iVar1 + iVar3 * 8));
      FUN_004debdf(local_8);
    }
    else {
      pbVar2 = (byte *)(*(int *)(param_1 + 2) * 0x14 + 0x558f + DAT_0052e60a);
      *pbVar2 = *pbVar2 | 0x10;
    }
    FUN_0044abc6((int)local_40);
  }
  return iVar4;
}



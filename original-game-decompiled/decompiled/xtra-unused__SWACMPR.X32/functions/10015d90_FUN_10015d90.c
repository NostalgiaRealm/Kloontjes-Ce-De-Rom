
/* ==== FUN_10015d90 @ 10015d90 ==== 
 * signature: undefined4 __stdcall FUN_10015d90(int param_1, int param_2, int param_3)
 * body: 10015d90-10015e72
 */

undefined4 FUN_10015d90(int param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = *(short *)(param_2 + 0x60);
  if (sVar1 == 0) {
    iVar4 = 0;
    *(undefined2 *)(param_1 + 0x80) = 7;
  }
  else if (sVar1 == 1) {
    if (*(short *)(param_1 + 0x58) == 0) {
      iVar3 = 0;
      iVar4 = 3;
      psVar2 = (short *)(&DAT_10032700 + *(short *)(param_2 + 4) * 8);
      do {
        iVar3 = iVar3 + *psVar2;
        psVar2 = psVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = 0;
      if (param_3 <= iVar3) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 2;
    }
  }
  else {
    if (sVar1 != 2) {
      FUN_10004db0(1,0);
      return 0;
    }
    if (*(short *)(param_1 + 0x58) != 0) {
      FUN_10004db0(1,0);
      return 0;
    }
    *(undefined2 *)(param_1 + 0x80) = 0x1f;
    iVar4 = 3;
  }
  *(short *)(param_1 + 0x7e) = (short)iVar4;
  FUN_10015d40((int)*(short *)(param_2 + 8),iVar4,(int)*(short *)(param_2 + 4),
               (undefined2 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 * 8 + 0x10032778);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 * 8 + 0x1003277c);
  return 1;
}



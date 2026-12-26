
/* ==== thunk_FUN_10022050 @ 100015f5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10022050(int param_1, int param_2, int param_3)
 * body: 100015f5-100015f9
 * thunk to: FUN_10022050
 */

undefined4 thunk_FUN_10022050(int param_1,int param_2,int param_3)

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
      psVar2 = (short *)(&DAT_1008c640 + *(short *)(param_2 + 4) * 8);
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
      thunk_FUN_1001e8c0(1,0);
      return 0;
    }
    if (*(short *)(param_1 + 0x58) != 0) {
      thunk_FUN_1001e8c0(1,0);
      return 0;
    }
    *(undefined2 *)(param_1 + 0x80) = 0x1f;
    iVar4 = 3;
  }
  *(short *)(param_1 + 0x7e) = (short)iVar4;
  thunk_FUN_10021ff0((int)*(short *)(param_2 + 8),iVar4,(int)*(short *)(param_2 + 4),
                     (undefined2 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 * 8 + 0x1008c6b8);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 * 8 + 0x1008c6bc);
  return 1;
}




/* ==== FUN_0051e444 @ 0051e444 ==== 
 * signature: undefined2 __stdcall FUN_0051e444(int param_1, int param_2)
 * body: 0051e444-0051e4d6
 */

undefined2 FUN_0051e444(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  if ((param_2 != 0) && (uVar4 = 0, *(short *)(param_1 + 0x97a) != 0)) {
    do {
      uVar5 = (uint)uVar4;
      uVar3 = 0;
      do {
        if (*(int *)(uVar5 * 0xb2 + param_1 + 0x984 + uVar3 * 4) == param_2) {
          iVar1 = FUN_004e220b(*(void **)(DAT_005359f0 + uVar5 * 4),*(int *)(param_2 + 0x16));
          if (iVar1 == 0) {
            return 0;
          }
          if (*(int *)(iVar1 + 0x28) == 0) {
            return 1;
          }
          FUN_004e21e5(*(uint **)(DAT_005359f0 + uVar5 * 4));
          return 0;
        }
        uVar2 = (short)uVar3 + 1;
        uVar3 = (uint)uVar2;
      } while (uVar2 < 0x24);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x97a));
  }
  return 0;
}



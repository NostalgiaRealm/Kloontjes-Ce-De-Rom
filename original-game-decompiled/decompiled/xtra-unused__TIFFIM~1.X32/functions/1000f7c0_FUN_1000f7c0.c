
/* ==== FUN_1000f7c0 @ 1000f7c0 ==== 
 * signature: undefined __cdecl FUN_1000f7c0(int param_1, uint param_2, uint param_3)
 * body: 1000f7c0-1000f87f
 */

void __cdecl FUN_1000f7c0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x184);
  uVar2 = *(uint *)(iVar1 + 0x34);
  uVar5 = *(uint *)(iVar1 + 0x30);
  if (uVar2 < param_3) {
    do {
      cVar4 = (char)param_3;
      param_3 = param_3 - uVar2;
      if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
        FUN_10009710(param_1);
      }
      **(byte **)(param_1 + 0x198) = (byte)uVar5 | (byte)(param_2 >> (cVar4 - (char)uVar2 & 0x1fU));
      uVar5 = 0;
      uVar2 = 8;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    } while (8 < param_3);
  }
  uVar5 = uVar5 | (*(uint *)(&DAT_1002d658 + param_3 * 4) & param_2) <<
                  ((char)uVar2 - (char)param_3 & 0x1fU);
  iVar3 = uVar2 - param_3;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(undefined1 **)(param_1 + 0x198) = (char)uVar5;
    uVar5 = 0;
    iVar3 = 8;
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  }
  *(uint *)(iVar1 + 0x30) = uVar5;
  *(int *)(iVar1 + 0x34) = iVar3;
  return;
}



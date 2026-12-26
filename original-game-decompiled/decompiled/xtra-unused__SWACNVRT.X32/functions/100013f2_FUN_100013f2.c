
/* ==== FUN_100013f2 @ 100013f2 ==== 
 * signature: undefined __stdcall FUN_100013f2(int param_1, int param_2)
 * body: 100013f2-100013f6
 */

void FUN_100013f2(int param_1,int param_2)

{
  undefined2 uVar1;
  short *psVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iStack_4;
  
  puVar4 = (undefined2 *)(param_1 + 2);
  puVar5 = (undefined2 *)(&DAT_1002e34a + param_2 * 0x84);
  iStack_4 = 4;
  psVar2 = (short *)(param_1 + 100);
  do {
    iVar3 = (int)*psVar2;
    if (psVar2[-4] == 0) {
      puVar4 = puVar4 + iVar3;
      puVar5 = puVar5 + iVar3;
    }
    else {
      for (; 0 < iVar3; iVar3 = iVar3 + -1) {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_2 * 0x84 + 0x1002e3a0);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_2 * 0x84 + 0x1002e398);
    }
    psVar2 = psVar2 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return;
}



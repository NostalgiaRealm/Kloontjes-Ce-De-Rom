
/* ==== FUN_10004060 @ 10004060 ==== 
 * signature: undefined __stdcall FUN_10004060(int param_1, int param_2)
 * body: 10004060-1000409a
 */

void FUN_10004060(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2 / 2) {
    do {
      uVar2 = *(undefined1 *)(param_1 + iVar4);
      iVar3 = param_2 - iVar4;
      iVar4 = iVar4 + 1;
      puVar1 = (undefined1 *)(iVar3 + -1 + param_1);
      *(undefined1 *)(param_1 + -1 + iVar4) = *puVar1;
      *puVar1 = uVar2;
    } while (iVar4 < param_2 / 2);
  }
  return;
}



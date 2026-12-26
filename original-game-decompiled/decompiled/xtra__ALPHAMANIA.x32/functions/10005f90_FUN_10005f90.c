
/* ==== FUN_10005f90 @ 10005f90 ==== 
 * signature: undefined4 __stdcall FUN_10005f90(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 10005f90-1000601f
 */

undefined4 FUN_10005f90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    if (param_4 <= param_5) {
      return 0;
    }
    iVar5 = iVar4 + 1;
    uVar3 = (uint)*(byte *)(param_1 + iVar4);
    if (param_4 <= (int)((uVar3 - 1) * param_6 + param_5)) {
      return 0;
    }
    if (*(byte *)(param_1 + iVar4) != 0) {
      do {
        puVar1 = (undefined1 *)(param_1 + iVar5);
        iVar5 = iVar5 + 1;
        *(undefined1 *)(param_3 + param_5) = *puVar1;
        param_5 = param_5 + param_6;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    bVar2 = *(byte *)(param_1 + iVar5);
    iVar4 = iVar5 + 1;
    uVar3 = (uint)bVar2;
    if (param_4 <= (int)((uVar3 - 1) * param_6 + param_5)) {
      return 0;
    }
    if (bVar2 != 0) {
      do {
        *(undefined1 *)(param_3 + param_5) = *(undefined1 *)(param_1 + iVar4);
        param_5 = param_5 + param_6;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (bVar2 != 0) {
      iVar4 = iVar5 + 2;
    }
  } while (iVar4 <= param_2);
  return 0;
}



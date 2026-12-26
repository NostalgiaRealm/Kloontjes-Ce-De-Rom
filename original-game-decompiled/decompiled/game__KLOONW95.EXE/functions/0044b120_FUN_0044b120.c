
/* ==== FUN_0044b120 @ 0044b120 ==== 
 * signature: int __stdcall FUN_0044b120(int param_1)
 * body: 0044b120-0044b188
 */

int FUN_0044b120(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar1 = *(uint **)(param_1 + 8);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (0x240 < iVar2) {
    if (iVar2 < 0x244) {
LAB_0044b163:
      FUN_00502f5f(puVar1);
      goto LAB_0044b179;
    }
    if (0x248 < iVar2) {
      if (iVar2 < 0x24c) {
        FUN_00456753(puVar1);
        goto LAB_0044b179;
      }
      if (iVar2 == 0x24c) {
        FUN_0044bdfb(puVar1);
        goto LAB_0044b179;
      }
      if (iVar2 == 0x2aa) goto LAB_0044b163;
    }
  }
  iVar3 = -0x7ffbf444;
LAB_0044b179:
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return iVar3;
}



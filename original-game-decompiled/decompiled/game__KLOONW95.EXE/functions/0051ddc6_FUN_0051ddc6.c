
/* ==== FUN_0051ddc6 @ 0051ddc6 ==== 
 * signature: undefined2 __stdcall FUN_0051ddc6(int param_1, ushort param_2)
 * body: 0051ddc6-0051de1c
 */

undefined2 FUN_0051ddc6(int param_1,ushort param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = (int)(short)(param_2 & *(short *)(param_1 + 0x97a) - 1U);
  *(undefined4 *)(iVar3 * 0xb2 + 0x97c + param_1) = 1;
  if (DAT_005359f0 == 0) {
    uVar2 = 1;
  }
  else {
    piVar1 = *(int **)(DAT_005359f0 + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_004e1f24(piVar1);
    }
  }
  return uVar2;
}



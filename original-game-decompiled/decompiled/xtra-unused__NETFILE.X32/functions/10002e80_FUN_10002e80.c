
/* ==== FUN_10002e80 @ 10002e80 ==== 
 * signature: undefined4 __stdcall FUN_10002e80(int param_1)
 * body: 10002e80-10002ec5
 */

undefined4 FUN_10002e80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x2c);
  while (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x15];
    *(int *)(iVar1 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = 0;
    }
    piVar2[0x15] = 0;
    piVar2[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  return 0;
}




/* ==== FUN_1000133d @ 1000133d ==== 
 * signature: undefined FUN_1000133d(void)
 * body: 1000133d-10001356
 */

void FUN_1000133d(void)

{
  int unaff_EBX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  piVar1 = *(int **)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  MstrmndFrom16_SetProgress(piVar1,uVar2,uVar3);
  K32Thk1632Epilog();
  return;
}



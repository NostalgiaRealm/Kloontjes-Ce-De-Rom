
/* ==== FUN_1028_02ea @ 1028:02ea ==== 
 * signature: undefined __cdecl16far FUN_1028_02ea(void)
 * body: 1028:02ea-1028:031e
 */

void __cdecl16far FUN_1028_02ea(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (DAT_1628_285a == '\0') {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    piVar1 = (int *)*(int *)((int)DAT_1628_2592 + 0x7f4);
    iVar2 = *(int *)((int)DAT_1628_2592 + 0x7f6);
    if (iVar2 != 0 || piVar1 != (int *)0x0) {
      FUN_1510_0334((int *)CONCAT22(iVar2,piVar1));
    }
  }
  return;
}



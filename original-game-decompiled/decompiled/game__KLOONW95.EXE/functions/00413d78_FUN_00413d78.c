
/* ==== FUN_00413d78 @ 00413d78 ==== 
 * signature: int __stdcall FUN_00413d78(void)
 * body: 00413d78-00413dd2
 */

int FUN_00413d78(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_6;
  
  iVar4 = 0;
  if (DAT_0052d490 != 0) {
    uVar2 = FUN_004b38a9(10);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
    while (uStack_6 != 0) {
      iVar3 = FUN_0041701e(uVar2);
      cVar1 = FUN_00413014(iVar3);
      if (cVar1 != '\0') {
        iVar4 = iVar4 + *(int *)(iVar3 + 0x26);
      }
      uVar2 = FUN_004b38ff(uVar2,10);
      uStack_6 = (short)((uint)uVar2 >> 0x10);
    }
  }
  return iVar4;
}



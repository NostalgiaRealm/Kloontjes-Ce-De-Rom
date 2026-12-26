
/* ==== FUN_00413bc7 @ 00413bc7 ==== 
 * signature: int __stdcall FUN_00413bc7(void)
 * body: 00413bc7-00413c2f
 */

int FUN_00413bc7(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_6;
  
  iVar5 = 0;
  uVar2 = FUN_004b38a9(10);
  uStack_6 = (short)((uint)uVar2 >> 0x10);
  while (uStack_6 != 0) {
    iVar3 = FUN_0041701e(uVar2);
    cVar1 = FUN_00413014(iVar3);
    if (cVar1 != '\0') {
      iVar3 = *(int *)(iVar3 + 0x26);
      iVar4 = FUN_00417704(uVar2,0x10,0,0);
      if (iVar4 != 0) {
        iVar5 = iVar5 + iVar3;
      }
    }
    uVar2 = FUN_004b38ff(uVar2,10);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
  }
  return iVar5;
}



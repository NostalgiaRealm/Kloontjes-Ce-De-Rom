
/* ==== FUN_00415f12 @ 00415f12 ==== 
 * signature: undefined __stdcall FUN_00415f12(void)
 * body: 00415f12-00415fbe
 */

void FUN_00415f12(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  short sStack_e;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004b38a9(2);
  sStack_e = (short)(uVar2 >> 0x10);
  do {
    if ((sStack_e == 0) || (iVar3 = FUN_0041701e(uVar2), iVar3 == 0)) {
      return;
    }
    uVar4 = FUN_0041f7c6(uVar2,&local_6);
    if (((char)uVar4 != '\0') && (*(int *)(iVar3 + 0x14) != 0)) {
      cVar1 = FUN_004a732c('\0',(int *)(iVar3 + 0x14),'\x01');
      if (cVar1 != '\0') {
        FUN_004172e1(uVar2,4);
      }
      FUN_0041f71c(uVar2,local_6);
      if (DAT_0052e600 != 0) {
        return;
      }
    }
    uVar2 = FUN_004b38ff(uVar2,2);
    sStack_e = (short)(uVar2 >> 0x10);
  } while( true );
}



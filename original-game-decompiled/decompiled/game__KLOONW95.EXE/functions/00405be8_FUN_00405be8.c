
/* ==== FUN_00405be8 @ 00405be8 ==== 
 * signature: undefined __stdcall FUN_00405be8(int * param_1)
 * body: 00405be8-00405c31
 */

void FUN_00405be8(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_00405b01(param_1,'\x01');
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00405bcc(param_1);
    FUN_004feadc(iVar1);
    FUN_004fe90d(iVar1);
    if ((char)uVar3 == '\0') {
      FUN_00404dbb(param_1,'\x01');
      FUN_004056bd(param_1,0x14);
    }
  }
  return;
}



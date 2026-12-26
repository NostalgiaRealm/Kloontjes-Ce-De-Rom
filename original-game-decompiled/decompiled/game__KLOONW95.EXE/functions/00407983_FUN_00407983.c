
/* ==== FUN_00407983 @ 00407983 ==== 
 * signature: undefined __stdcall FUN_00407983(int param_1)
 * body: 00407983-004079e8
 */

void FUN_00407983(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x5f12) != '\0')) {
    FUN_004f9c36('\0');
    FUN_0041f71c(*(undefined4 *)(iVar1 + 0x5f0e),2);
    *(char *)(iVar1 + 0x5f12) = '\0';
    *(undefined2 *)(iVar1 + 0x5f0c) = 0;
    uVar2 = DAT_005318ca;
    *(undefined4 *)(iVar1 + 0x5f04) = DAT_005318c6;
    *(undefined4 *)(iVar1 + 0x5f08) = uVar2;
    uVar2 = FUN_004161a3(0);
    FUN_004f9840(uVar2);
  }
  return;
}



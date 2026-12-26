
/* ==== FUN_00405b3a @ 00405b3a ==== 
 * signature: undefined __stdcall FUN_00405b3a(int * param_1, char param_2)
 * body: 00405b3a-00405bcb
 */

void FUN_00405b3a(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_30 [44];
  
  uVar2 = FUN_00405b01(param_1,param_2);
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00405bcc(param_1);
    if (param_2 == '\0') {
      FUN_00404dbb(param_1,'\0');
      FUN_004fe283(iVar1);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_00404bd1((int)local_30,param_1);
        if ((char)uVar3 != '\0') {
          FUN_004f3ffb(0x13);
          FUN_00404c91(param_1,(int)local_30);
        }
      }
    }
    else {
      FUN_004feadc(iVar1);
      FUN_004fe90d(iVar1);
      if ((char)uVar3 == '\0') {
        FUN_00404dbb(param_1,'\x01');
        FUN_004056bd(param_1,0x14);
      }
    }
    FUN_00405805(param_1);
  }
  return;
}



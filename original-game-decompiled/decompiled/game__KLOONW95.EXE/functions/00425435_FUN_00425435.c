
/* ==== FUN_00425435 @ 00425435 ==== 
 * signature: short __stdcall FUN_00425435(int param_1, int param_2, char param_3)
 * body: 00425435-004254dd
 */

short FUN_00425435(int param_1,int param_2,char param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_00425ad5(param_2);
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425db5(param_2,*(int *)(*(int *)(param_1 + 0x16) + 4));
  if (sVar1 == 0) {
    uVar2 = FUN_00425218(param_1,param_2,param_3);
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      if (param_3 != '\0') {
        iVar3 = FUN_00427aee(param_2);
        sVar1 = FUN_00424dba(param_2,2,iVar3);
        if (sVar1 != 0) goto LAB_004254c1;
      }
      iVar3 = 3;
      if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
        do {
          iVar4 = FUN_004259cb(param_1,iVar3);
          if ((*(byte *)(iVar4 + 0xc) & 4) == 0) {
            *(undefined4 *)(iVar4 + 0x10) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)(param_1 + 0x16) + 8));
      }
    }
  }
LAB_004254c1:
  FUN_00425afb(param_1);
  FUN_00425afb(param_2);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}



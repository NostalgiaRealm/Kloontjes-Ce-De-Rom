
/* ==== FUN_00424e66 @ 00424e66 ==== 
 * signature: short __stdcall FUN_00424e66(int param_1, int param_2)
 * body: 00424e66-00424ec4
 */

short FUN_00424e66(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_004259cb(param_1,param_2);
    if (*(int *)(iVar2 + 8) == -1) {
      FUN_0042477c(param_1,param_2);
    }
    else {
      FUN_004249b7(param_1,param_2);
    }
    iVar2 = FUN_004259cb(param_1,2);
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
  }
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_00425afb(param_1);
  return sVar1;
}



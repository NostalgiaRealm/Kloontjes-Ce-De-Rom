
/* ==== FUN_00425f80 @ 00425f80 ==== 
 * signature: undefined1 __stdcall FUN_00425f80(int param_1, int param_2)
 * body: 00425f80-00426032
 */

undefined1 FUN_00425f80(int param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 1;
  }
  else if ((param_1 == 0) ||
          ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00425ad5(param_1);
    sVar2 = FUN_00425d15(param_1,param_2,4);
    if (sVar2 == 0) {
      iVar3 = FUN_004259cb(param_1,param_2);
      if ((*(int *)(iVar3 + 8) != -1) && (*(int *)(iVar3 + 4) != 0)) {
        if (*(int *)(param_1 + 0xe) == 0) {
          sVar2 = 0xca;
        }
        else {
          uVar4 = FUN_004df55a(*(int *)(param_1 + 0xe),&local_8);
          sVar2 = (short)uVar4;
          if ((sVar2 == 0) && (local_8 < (uint)(*(int *)(iVar3 + 4) + *(int *)(iVar3 + 8)))) {
            sVar2 = 0x1f6;
          }
        }
      }
    }
    FUN_00425afb(param_1);
    uVar1 = sVar2 == 0;
  }
  else {
    uVar1 = FUN_004232ec(param_1,param_2);
  }
  return uVar1;
}



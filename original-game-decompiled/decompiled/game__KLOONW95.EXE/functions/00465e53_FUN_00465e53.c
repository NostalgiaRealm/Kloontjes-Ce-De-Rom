
/* ==== FUN_00465e53 @ 00465e53 ==== 
 * signature: undefined __stdcall FUN_00465e53(int * param_1, int param_2)
 * body: 00465e53-00465ec3
 */

void FUN_00465e53(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = *param_1;
  if ((*(byte *)((*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) + 0x14 + iVar1) & 2
      ) != 0) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      if (*(int *)(iVar1 + 0x1c) == 2) {
        pcVar3 = FUN_00465b5e;
      }
      else {
        pcVar3 = FUN_00465b0b;
        if (*(int *)(iVar1 + 0x1c) != 1) {
          pcVar3 = FUN_00465bc9;
        }
      }
      uVar2 = FUN_004eaf7d(0x2c,4,*(int *)(iVar1 + 0x10),*(int *)(iVar1 + 0x10),0,4,pcVar3,param_1);
      *(undefined4 *)(iVar1 + 0x5c) = uVar2;
    }
    if (*(uint **)(*param_1 + 0x5c) != (uint *)0x0) {
      FUN_004eb0f4(*(uint **)(*param_1 + 0x5c),&param_2);
    }
  }
  return;
}



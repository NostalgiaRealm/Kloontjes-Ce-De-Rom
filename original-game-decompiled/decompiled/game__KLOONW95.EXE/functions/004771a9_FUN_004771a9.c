
/* ==== FUN_004771a9 @ 004771a9 ==== 
 * signature: undefined __stdcall FUN_004771a9(uint * param_1)
 * body: 004771a9-00477215
 */

void FUN_004771a9(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar2 = FUN_00483075(2,4,&local_8);
  if ((char)uVar2 != '\0') {
    if ((0 < local_8) && (uVar1 = *param_1, local_8 <= *(int *)(uVar1 + 8))) {
      local_8 = local_8 + -1;
      FUN_004825f0(*(int *)(uVar1 + local_8 * 8 + 0x14),*(uint **)(uVar1 + 0x18 + local_8 * 8));
      FUN_004fbbc8((int *)param_1,local_8);
      if (*(int *)(*param_1 + 0xc) >> 1 < *(int *)(*param_1 + 8)) {
        return;
      }
      FUN_004fbc1b(param_1);
      return;
    }
    FUN_004816f0(0x3c);
  }
  return;
}



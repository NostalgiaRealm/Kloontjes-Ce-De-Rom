
/* ==== thunk_FUN_1000_0432 @ 1000:01f7 ==== 
 * signature: undefined4 __stdcall16far thunk_FUN_1000_0432(uint param_1, int param_2, undefined2 param_3)
 * body: 1000:01f7-1000:01f9
 * thunk to: FUN_1000_0432
 */

undefined4 __stdcall16far thunk_FUN_1000_0432(uint param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iStack_4;
  
  if ((param_2 == -1) && ((param_1 == 0 || (param_2 = FUN_1000_04fd(), param_2 == -1)))) {
LAB_1000_04f6:
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar2 = FUN_1000_0166();
    ((char *)s_ColorizeRGBFrom2BitStretch_1628_0a52)[1] = -1;
    FUN_1000_07fc();
    FUN_1000_0300();
    iVar4 = *(int *)((int)(undefined4 *)&DAT_1628_0020 + 2);
    for (uVar3 = 1; iStack_4 = (int)uVar5, uVar3 <= *(uint *)&DAT_1628_001c; uVar3 = uVar3 + 1) {
      uVar1 = *(uint *)(iVar4 + 4);
      if (((uVar1 & 4) == 0) &&
         (((((uVar1 & 1) != 0 || ((uVar1 & 0x40) != 0)) || ((uVar1 & 0x10) == 0)) ||
          (*(uint *)&DAT_1628_0016 == uVar3)))) {
        uVar6 = FUN_1000_0558(uVar3,param_2,param_3);
        if ((int)uVar6 == 0) {
          FUN_1000_0350();
          goto LAB_1000_04f6;
        }
        if (param_1 == uVar3) {
          uVar5 = uVar6;
        }
      }
      iVar4 = iVar4 + 10;
    }
    FUN_1000_0350();
    if (iStack_4 == 0) {
      uVar5 = FUN_1000_0558(param_1,param_2,param_3);
    }
  }
  return uVar5;
}



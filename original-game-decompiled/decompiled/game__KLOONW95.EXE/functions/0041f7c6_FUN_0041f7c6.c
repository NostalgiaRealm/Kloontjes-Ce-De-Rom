
/* ==== FUN_0041f7c6 @ 0041f7c6 ==== 
 * signature: undefined4 __stdcall FUN_0041f7c6(undefined4 param_1, undefined2 * param_2)
 * body: 0041f7c6-0041f82c
 */

undefined4 FUN_0041f7c6(undefined4 param_1,undefined2 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_0041708d(param_1);
  DAT_0052e600 = 0;
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*(byte *)(iVar2 + 0xd) & 1) == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
    uVar3 = FUN_00417704(param_1,0xb,0,0);
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      uVar4 = 1;
    }
    else if ((sVar1 == 0x1f6) || (sVar1 == -0x6c)) {
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 0x40;
    }
    else {
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) & 0xbf;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar4);
}




/* ==== FUN_1400_0346 @ 1400:0346 ==== 
 * signature: int __stdcall16far FUN_1400_0346(undefined4 param_1)
 * body: 1400:0346-1400:03fa
 */

int __stdcall16far FUN_1400_0346(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_DX;
  undefined2 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX == 0 && iVar1 == 0) {
    return iVar1;
  }
  if ((*(uint *)(iVar1 + 0xc) & 0x114) != 0) {
    if (*(char *)(iVar1 + 0xe) != '\x06') {
      return iVar1;
    }
    iVar2 = FUN_1608_d7c6();
    if ((*(uint *)(iVar1 + 0xc) & 0x114) != 0) {
      return iVar2;
    }
  }
  uVar4 = FUN_1400_0000(param_1);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  if ((int)uVar4 != 1) {
    iVar1 = FUN_1010_01b6(param_1);
    if (*(char *)(iVar1 + 0xe) == '\t') {
      uVar4 = FUN_1040_06dc(0,0,0x10,param_1);
      iVar1 = (int)uVar4;
    }
    return iVar1;
  }
  FUN_1040_06dc(0,0,0xc,param_1);
  if (*(char *)(iVar1 + 0xe) == '\n') {
    FUN_13a8_06a4((int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined4 *)0x4660);
  }
  iVar1 = FUN_1390_0176(param_1);
  return iVar1;
}



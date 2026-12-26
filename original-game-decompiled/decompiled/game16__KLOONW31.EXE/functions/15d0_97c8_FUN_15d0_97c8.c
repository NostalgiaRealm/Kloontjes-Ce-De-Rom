
/* ==== FUN_15d0_97c8 @ 15d0:97c8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_97c8(undefined4 param_1)
 * body: 15d0:97c8-15d0:981f
 */

void __stdcall16far FUN_15d0_97c8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 in_DX;
  
  iVar2 = FUN_1010_0052(param_1);
  uVar3 = FUN_1010_04a8((uint *)CONCAT22(in_DX,(uint *)(iVar2 + 0x1e)));
  if ((char)uVar3 != '\0') {
    *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 1;
  }
  bVar1 = FUN_1050_1830(0,(long)(int)*(char *)(iVar2 + 0xf));
  if (bVar1) {
    FUN_1600_5efa((int *)(iVar2 + 0x2e),in_DX,(int *)(iVar2 + 0x1e),in_DX);
  }
  return;
}



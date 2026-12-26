
/* ==== FUN_13a0_07bc @ 13a0:07bc ==== 
 * signature: undefined __stdcall16far FUN_13a0_07bc(undefined4 param_1)
 * body: 13a0:07bc-13a0:082c;13a0:082e-13a0:0843
 */

void __stdcall16far FUN_13a0_07bc(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint in_DX;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(char *)(iVar4 + 0x5f12) != '\0') && (*(long *)(iVar4 + 0x5f00) != 0)) {
    uVar2 = FUN_1030_0000(*(ulong *)((int)DAT_1628_2592 + 0x82));
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_1010_01b6(*(undefined4 *)(iVar4 + 0x5f0e));
      in_DX = in_DX | uVar2;
      if (in_DX != 0) {
        iVar3 = FUN_1010_0052(*(undefined4 *)(iVar4 + 0x5f0e));
        cVar1 = FUN_1608_43da((int)*(char *)(iVar3 + 0xe));
        if (cVar1 != '\0') {
          FUN_1378_029c((long *)(long *)*(undefined4 *)(iVar4 + 0x5f00),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x5f00) >> 0x10));
          return;
        }
      }
      FUN_11b8_27cc(0,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
    }
  }
  return;
}



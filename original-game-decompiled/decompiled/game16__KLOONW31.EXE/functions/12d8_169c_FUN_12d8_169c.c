
/* ==== FUN_12d8_169c @ 12d8:169c ==== 
 * signature: int __cdecl16far FUN_12d8_169c(void)
 * body: 12d8:169c-12d8:16f8;12d8:16fa-12d8:16ff
 */

int __cdecl16far FUN_12d8_169c(void)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  int *piVar3;
  
  iVar1 = FUN_1608_5534();
  if (iVar1 != 0) {
    *(int *)0x4656 = iVar1;
    return iVar1;
  }
  FUN_1608_550e();
  FUN_12e8_021c();
  uVar2 = extraout_DX;
  iVar1 = FUN_15e8_39dc();
  piVar3 = FUN_1178_0e00(6,CONCAT22(uVar2,iVar1));
  if (piVar3 != (int *)0x0) {
    FUN_15e8_39e8(piVar3);
    return 0;
  }
  return -0x98;
}



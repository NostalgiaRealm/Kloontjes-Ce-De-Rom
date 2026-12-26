
/* ==== FUN_15c8_b13c @ 15c8:b13c ==== 
 * signature: int __stdcall16far FUN_15c8_b13c(undefined4 param_1)
 * body: 15c8:b13c-15c8:b1a9
 */

int __stdcall16far FUN_15c8_b13c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = *(undefined4 *)((int)param_1 + 10);
  if (*(long *)((int)uVar1 + 8) == 0) {
    iVar2 = FUN_1450_2f66();
  }
  else {
    iVar2 = FUN_1450_2fa4();
  }
  if ((iVar2 == 2000) && (in_DX == -0x7ffc)) {
    iVar2 = 0x7d5;
  }
  return iVar2;
}



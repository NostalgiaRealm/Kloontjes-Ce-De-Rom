
/* ==== FUN_11e0_032c @ 11e0:032c ==== 
 * signature: int __stdcall16far FUN_11e0_032c(int param_1)
 * body: 11e0:032c-11e0:034c;11e0:034e-11e0:0360;11e0:0362-11e0:036b
 */

int __stdcall16far FUN_11e0_032c(int param_1)

{
  int iVar1;
  char cVar2;
  
  if ((param_1 != 1) && (param_1 != 0)) {
    if (param_1 < 0x4000) {
      return 0;
    }
    cVar2 = (char)(param_1 + -0x4000 >> 0xf);
    return ((int)(param_1 + -0x4000 + (CONCAT11(cVar2,cVar2) & 0x1ff)) >> 9) + 1;
  }
  iVar1 = FUN_12e8_0040();
  return iVar1;
}



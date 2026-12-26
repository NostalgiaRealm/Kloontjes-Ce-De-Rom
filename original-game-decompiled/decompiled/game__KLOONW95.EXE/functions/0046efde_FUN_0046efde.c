
/* ==== FUN_0046efde @ 0046efde ==== 
 * signature: uint __stdcall FUN_0046efde(void)
 * body: 0046efde-0046eff7
 */

uint FUN_0046efde(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0046ef5c();
  uVar2 = FUN_0046eeb4();
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_0046efa9();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
}



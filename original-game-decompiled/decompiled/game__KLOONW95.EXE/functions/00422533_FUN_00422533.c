
/* ==== FUN_00422533 @ 00422533 ==== 
 * signature: uint * __stdcall FUN_00422533(int param_1, int param_2)
 * body: 00422533-0042256a
 */

uint * FUN_00422533(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  char cVar4;
  
  puVar2 = FUN_00425e76(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    cVar4 = '\x01';
    cVar1 = FUN_00426c61(param_1);
    uVar3 = FUN_004223ca(puVar2,cVar1,cVar4);
    if ((char)uVar3 != '\0') {
      return puVar2;
    }
    FUN_00502f5f(puVar2);
  }
  return (uint *)0x0;
}



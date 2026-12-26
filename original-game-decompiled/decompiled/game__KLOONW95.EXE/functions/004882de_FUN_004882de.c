
/* ==== FUN_004882de @ 004882de ==== 
 * signature: undefined __stdcall FUN_004882de(void)
 * body: 004882de-0048832e
 */

void FUN_004882de(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00483075(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_0048ff59((short)local_8);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00483075(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        FUN_0048ff1a(local_8,0x12);
        FUN_00482f0c((int *)0x0);
      }
    }
  }
  return;
}



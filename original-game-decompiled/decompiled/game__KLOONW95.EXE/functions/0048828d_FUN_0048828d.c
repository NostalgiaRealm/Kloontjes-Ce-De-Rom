
/* ==== FUN_0048828d @ 0048828d ==== 
 * signature: undefined __stdcall FUN_0048828d(void)
 * body: 0048828d-004882dd
 */

void FUN_0048828d(void)

{
  char cVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00483075(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_0048ff31((short)local_8);
    if (cVar1 != '\0') {
      uVar2 = FUN_00483075(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        FUN_0048ff1a(local_8,9);
        FUN_00482f0c((int *)0x0);
      }
    }
  }
  return;
}



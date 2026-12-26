
/* ==== FUN_004881b0 @ 004881b0 ==== 
 * signature: undefined __stdcall FUN_004881b0(void)
 * body: 004881b0-0048821f
 */

void FUN_004881b0(void)

{
  char cVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;
  short local_8 [2];
  
  uVar2 = FUN_00483075(1,4,(int *)local_8);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_0048ff31(local_8[0]);
    if (cVar1 != '\0') {
      uVar2 = FUN_00483075(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        cVar1 = FUN_0048ff31((short)local_c);
        if (cVar1 != '\0') {
          local_10 = 0;
          uVar2 = FUN_00483052(3,4,&local_10);
          if ((char)uVar2 != '\0') {
            FUN_00496b98(local_8[0],local_c,local_10);
            FUN_00482f0c((int *)0x0);
          }
        }
      }
    }
  }
  return;
}




/* ==== FUN_00435591 @ 00435591 ==== 
 * signature: undefined4 __stdcall FUN_00435591(void)
 * body: 00435591-004355df
 */

uint FUN_00435591(void)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_004f407c();
  uVar2 = CONCAT31(extraout_var,cVar1);
  if ((((cVar1 != '\0') && (uVar2 = 0, DAT_0052e5f0 == '\0')) &&
      ((DAT_0053182e == '\0' || (DAT_0053182f == '\0')))) &&
     (((uVar2 = FUN_004fd7e9(), uVar2 == DAT_0053180e &&
       (uVar2 = DAT_0052d490, *(short *)(DAT_0052d490 + 0x804) == 1)) &&
      (uVar2 = CONCAT31((int3)(DAT_0053180e >> 8),1), *(char *)(DAT_0053180e + 0x6e) != '\0')))) {
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



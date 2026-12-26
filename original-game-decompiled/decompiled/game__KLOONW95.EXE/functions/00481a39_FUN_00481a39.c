
/* ==== FUN_00481a39 @ 00481a39 ==== 
 * signature: ushort * __stdcall FUN_00481a39(short param_1, char param_2)
 * body: 00481a39-00481a7f
 */

ushort * FUN_00481a39(short param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (DAT_005349f0 == (uint *)0x0) {
    puVar2 = (ushort *)0x0;
  }
  else {
    uVar1 = FUN_00481e1a(param_1);
    if ((param_2 != '\0') && (uVar1 == 0x1dc)) {
      FUN_00499f46();
    }
    puVar2 = FUN_004722e5(DAT_005349f0,uVar1,'\x01',(ushort *)0x0);
  }
  return puVar2;
}



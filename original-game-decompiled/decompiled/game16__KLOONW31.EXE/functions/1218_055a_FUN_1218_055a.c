
/* ==== FUN_1218_055a @ 1218:055a ==== 
 * signature: undefined2 __cdecl16far FUN_1218_055a(void)
 * body: 1218:055a-1218:059e;1218:05a0-1218:05a6;1218:05a8-1218:05ae;1218:05b0-1218:05b6;1218:05b8-1218:05be;1218:05c0-1218:05c6
 */

undefined2 __cdecl16far FUN_1218_055a(void)

{
  byte bVar1;
  undefined2 uVar2;
  
  if (DAT_1628_275a == 0x20) {
    uVar2 = 0x8bd0;
  }
  else {
    if (DAT_1628_275a < 0x21) {
      bVar1 = (byte)DAT_1628_275a;
      if (bVar1 == 0x10) {
        return 0x5dc5;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          return 0xbc7;
        }
        if (bVar1 == 2) {
          return 0x1ad0;
        }
        if (bVar1 == 4) {
          return 0x311b;
        }
        if (bVar1 == 8) {
          return 0x4638;
        }
      }
      else if (bVar1 == 0x18) {
        return 0x7872;
      }
    }
    FUN_1370_0a4e();
    uVar2 = 0;
  }
  return uVar2;
}



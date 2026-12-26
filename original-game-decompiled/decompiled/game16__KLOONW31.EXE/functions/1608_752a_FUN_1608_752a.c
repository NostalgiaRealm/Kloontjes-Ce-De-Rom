
/* ==== FUN_1608_752a @ 1608:752a ==== 
 * signature: undefined2 __stdcall16far FUN_1608_752a(uint param_1)
 * body: 1608:752a-1608:755a;1608:755c-1608:7562;1608:7564-1608:756a;1608:756c-1608:7572;1608:7574-1608:757a;1608:757c-1608:7582
 */

undefined2 __stdcall16far FUN_1608_752a(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  if (param_1 == 0x1c) {
    uVar2 = 0xffde;
  }
  else {
    if (param_1 < 0x1d) {
      cVar1 = (char)param_1;
      if (cVar1 == '\r') {
        return 0xffcf;
      }
      if (cVar1 < '\x0e') {
        if (cVar1 == '\x02') {
          return 0xffd5;
        }
        if (cVar1 == '\t') {
          return 0xffcd;
        }
      }
      else {
        if (cVar1 == '\x11') {
          return 0xffd0;
        }
        if (cVar1 == '\x18') {
          return 0xffd6;
        }
      }
    }
    uVar2 = 0xffdc;
  }
  return uVar2;
}



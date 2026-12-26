
/* ==== FUN_1050_0230 @ 1050:0230 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_0230(uint param_1, byte param_2)
 * body: 1050:0230-1050:0268;1050:026a-1050:028c
 */

undefined1 __stdcall16far FUN_1050_0230(uint param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 local_3;
  
  if (param_1 != 0x20) {
    if (0x20 < param_1) {
      return local_3;
    }
    bVar1 = (byte)param_1;
    if (bVar1 != 0x10) {
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          return *(undefined1 *)((param_2 & 7) + 0xc34);
        }
        if (bVar1 == 2) {
          return *(undefined1 *)((param_2 & 3) + 0xc3c);
        }
        if (bVar1 == 4) {
          return *(undefined1 *)((param_2 & 1) + 0xc40);
        }
        cVar2 = bVar1 - 8;
      }
      else {
        cVar2 = bVar1 - 0x18;
      }
      if (cVar2 != '\0') {
        return local_3;
      }
    }
  }
  return 0xff;
}



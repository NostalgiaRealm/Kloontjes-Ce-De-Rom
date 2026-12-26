
/* ==== FUN_004a9147 @ 004a9147 ==== 
 * signature: uint __stdcall FUN_004a9147(uint param_1)
 * body: 004a9147-004a918d
 */

uint FUN_004a9147(uint param_1)

{
  uint in_EAX;
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00529b3c) {
    do {
      if (*(uint *)(sVar1 * 6 + DAT_00529b40) == param_1) {
        return CONCAT22((short)((uint)(sVar1 * 6) >> 0x10),
                        *(undefined2 *)(sVar1 * 6 + 4 + DAT_00529b40));
      }
      sVar1 = sVar1 + 1;
      in_EAX = param_1;
    } while (sVar1 < DAT_00529b3c);
  }
  return in_EAX & 0xffff0000;
}



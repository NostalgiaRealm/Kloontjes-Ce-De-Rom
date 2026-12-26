
/* ==== FUN_1528_0136 @ 1528:0136 ==== 
 * signature: undefined2 __stdcall16far FUN_1528_0136(undefined4 * param_1)
 * body: 1528:0136-1528:0168;1528:016a-1528:016e;1528:0170-1528:0174;1528:0176-1528:017a;1528:017c-1528:0185
 */

undefined2 __stdcall16far FUN_1528_0136(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0x1b);
    if (cVar1 == '\0') {
      return 0x234;
    }
    if (cVar1 == '\x01') {
      return 0x21b;
    }
    if (cVar1 == '\x02') {
      return 0x235;
    }
    if (cVar1 == '\x03') {
      return 0x236;
    }
  }
  return 0;
}



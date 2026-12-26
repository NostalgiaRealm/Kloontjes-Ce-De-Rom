
/* ==== FUN_00420cb7 @ 00420cb7 ==== 
 * signature: char __stdcall FUN_00420cb7(int param_1)
 * body: 00420cb7-00420cf4
 */

char FUN_00420cb7(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00420bb6(0,param_1);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00420bb6(0xc,param_1);
    cVar1 = '\x01';
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00420bb6(8,param_1);
      cVar1 = '\x01' - ((char)uVar2 == '\0');
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}



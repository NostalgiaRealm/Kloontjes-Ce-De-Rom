
/* ==== FUN_15d0_c648 @ 15d0:c648 ==== 
 * signature: char __stdcall16far FUN_15d0_c648(char param_1)
 * body: 15d0:c648-15d0:c69f
 */

char __stdcall16far FUN_15d0_c648(char param_1)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_14;
  char local_12;
  byte local_5;
  char local_3;
  
  local_3 = '\x01' - (DAT_1628_25aa == '\0');
  cVar1 = FUN_12a0_0848(&local_14,CONCAT22(8,unaff_SS));
  if ((cVar1 != '\0') && (((local_12 == '.' && ((local_5 & 1) != 0)) || (local_12 == '\x1b')))) {
    local_3 = '\x01';
    DAT_1628_25aa = '\x01';
    if (param_1 != '\0') {
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        FUN_1338_019a(0x80);
      }
    }
  }
  return local_3;
}



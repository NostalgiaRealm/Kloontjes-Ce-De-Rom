
/* ==== FUN_15f8_c09e @ 15f8:c09e ==== 
 * signature: undefined __stdcall16far FUN_15f8_c09e(int param_1)
 * body: 15f8:c09e-15f8:c0c6
 */

void __stdcall16far FUN_15f8_c09e(int param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_1));
  if (cVar1 != '\0') {
    FUN_15c0_6468(param_1,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  }
  return;
}



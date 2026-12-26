
/* ==== FUN_1538_0bd0 @ 1538:0bd0 ==== 
 * signature: undefined __stdcall16far FUN_1538_0bd0(int param_1)
 * body: 1538:0bd0-1538:0bf8
 */

void __stdcall16far FUN_1538_0bd0(int param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_1));
  if (cVar1 != '\0') {
    FUN_13a8_0448(param_1,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  }
  return;
}




/* ==== FUN_1520_0b0e @ 1520:0b0e ==== 
 * signature: undefined __stdcall16far FUN_1520_0b0e(undefined1 param_1, long * param_2, undefined2 param_3)
 * body: 1520:0b0e-1520:0b49
 */

void __stdcall16far FUN_1520_0b0e(undefined1 param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x26) = param_1;
    FUN_15f8_9dea(8,*param_2);
  }
  return;
}



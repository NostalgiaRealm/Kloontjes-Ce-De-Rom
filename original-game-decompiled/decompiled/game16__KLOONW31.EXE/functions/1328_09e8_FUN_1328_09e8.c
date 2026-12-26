
/* ==== FUN_1328_09e8 @ 1328:09e8 ==== 
 * signature: undefined __stdcall16far FUN_1328_09e8(int * param_1, undefined2 param_2)
 * body: 1328:09e8-1328:0a21
 */

void __stdcall16far FUN_1328_09e8(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = *param_1;
    uVar1 = SELECTOBJECT(unaff_CS,DAT_1628_2c16);
    DELETEOBJECT(0x1778,uVar1,iVar2);
    DELETEDC(0x1778,*param_1);
    *param_1 = 0;
  }
  return;
}



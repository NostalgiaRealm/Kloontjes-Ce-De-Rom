
/* ==== FUN_1568_02ee @ 1568:02ee ==== 
 * signature: uint __stdcall16far FUN_1568_02ee(int param_1)
 * body: 1568:02ee-1568:0306
 */

uint __stdcall16far FUN_1568_02ee(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_1 + -1);
  return uVar1 & 0xff08;
}



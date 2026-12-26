
/* ==== FUN_1568_029e @ 1568:029e ==== 
 * signature: bool __stdcall16far FUN_1568_029e(int param_1)
 * body: 1568:029e-1568:02be
 */

bool __stdcall16far FUN_1568_029e(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_1 + -1);
  return (uVar1 & 2) == 0;
}



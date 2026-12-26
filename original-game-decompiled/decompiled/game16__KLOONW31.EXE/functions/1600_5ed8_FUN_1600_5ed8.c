
/* ==== FUN_1600_5ed8 @ 1600:5ed8 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_5ed8(int param_1)
 * body: 1600:5ed8-1600:5ef8
 */

undefined2 __stdcall16far FUN_1600_5ed8(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_1 == 2) {
    uVar1 = 0x42;
  }
  else {
    uVar1 = 0x43;
  }
  EXITWINDOWS(unaff_CS,0,uVar1);
  return 0;
}



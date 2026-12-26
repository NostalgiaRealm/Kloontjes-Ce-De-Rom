
/* ==== FUN_15c0_ac74 @ 15c0:ac74 ==== 
 * signature: undefined __stdcall16far FUN_15c0_ac74(int param_1)
 * body: 15c0:ac74-15c0:aca9
 */

void __stdcall16far FUN_15c0_ac74(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (param_1 == 0) {
    uVar2 = 0x83;
    iVar1 = 1;
  }
  else {
    uVar2 = 0x53;
    iVar1 = FUN_15c0_ac1c();
  }
  SETWINDOWPOS(unaff_CS,uVar2,0,0,iVar1);
  return;
}



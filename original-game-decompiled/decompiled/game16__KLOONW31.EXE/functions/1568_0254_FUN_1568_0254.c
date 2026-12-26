
/* ==== FUN_1568_0254 @ 1568:0254 ==== 
 * signature: byte __stdcall16far FUN_1568_0254(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1568:0254-1568:029d
 */

byte __stdcall16far FUN_1568_0254(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_3 + -1);
  uVar1 = uVar1 | 0x400;
  uVar2 = GETMENUITEMID();
  iVar3 = MODIFYMENU(0x1778,CONCAT22(param_2,param_1 + 1),uVar2,param_4,uVar1);
  return -(iVar3 == 0) & 2;
}



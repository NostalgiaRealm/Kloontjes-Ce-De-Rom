
/* ==== FUN_1300_1648 @ 1300:1648 ==== 
 * signature: undefined __stdcall16far FUN_1300_1648(undefined2 param_1, undefined4 param_2)
 * body: 1300:1648-1300:168b
 */

void __stdcall16far FUN_1300_1648(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = GETDLGCTRLID();
  uVar2 = *(undefined4 *)*(undefined4 *)((int)param_2 + 0x82);
  uVar1 = *(undefined2 *)((int)uVar2 + 0x10);
  iVar3 = FUN_1300_1298(1,iVar3,uVar1,param_2);
  if (iVar3 == 0) {
    FUN_1300_1298(1,0,uVar1,param_2);
  }
  return;
}



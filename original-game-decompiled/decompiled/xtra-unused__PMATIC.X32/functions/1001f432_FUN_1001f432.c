
/* ==== FUN_1001f432 @ 1001f432 ==== 
 * signature: undefined4 __fastcall FUN_1001f432(int * param_1)
 * body: 1001f432-1001f45e
 */

undefined4 __fastcall FUN_1001f432(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pcVar1 = *(code **)(*param_1 + 0x20);
  uVar2 = (*pcVar1)(0,1);
  uVar3 = (*pcVar1)(0,2);
  (*pcVar1)(uVar2,0);
  return uVar3;
}



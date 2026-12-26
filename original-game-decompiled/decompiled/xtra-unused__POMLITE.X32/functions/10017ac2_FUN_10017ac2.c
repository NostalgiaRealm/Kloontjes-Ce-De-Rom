
/* ==== FUN_10017ac2 @ 10017ac2 ==== 
 * signature: uint __fastcall FUN_10017ac2(int param_1)
 * body: 10017ac2-10017ae9
 */

uint __fastcall FUN_10017ac2(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1001ead4();
    FUN_10016163((void *)((int)pvVar2 + 0xe4),uVar3);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return uVar1;
}



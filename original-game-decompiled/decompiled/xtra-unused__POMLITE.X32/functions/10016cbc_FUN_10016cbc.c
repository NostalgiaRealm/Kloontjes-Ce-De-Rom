
/* ==== FUN_10016cbc @ 10016cbc ==== 
 * signature: uint __fastcall FUN_10016cbc(int param_1)
 * body: 10016cbc-10016ce0
 */

uint __fastcall FUN_10016cbc(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1001ead4();
    FUN_10016163((void *)((int)pvVar2 + 0x5c),uVar3);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return uVar1;
}



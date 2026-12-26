
/* ==== FUN_10013af8 @ 10013af8 ==== 
 * signature: uint __fastcall FUN_10013af8(int param_1)
 * body: 10013af8-10013b1c
 */

uint __fastcall FUN_10013af8(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar3 = uVar1;
    pvVar2 = FUN_1001ead4();
    FUN_10016163((void *)((int)pvVar2 + 0x18),uVar3);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return uVar1;
}



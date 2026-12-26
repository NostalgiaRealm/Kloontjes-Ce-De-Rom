
/* ==== FUN_004e224c @ 004e224c ==== 
 * signature: int __fastcall FUN_004e224c(int param_1)
 * body: 004e224c-004e2266
 */

int __fastcall FUN_004e224c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x58) + 0x40);
  uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + 0x40);
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  if (uVar2 != uVar1) {
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  return iVar3;
}



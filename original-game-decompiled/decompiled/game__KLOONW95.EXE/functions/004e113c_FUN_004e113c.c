
/* ==== FUN_004e113c @ 004e113c ==== 
 * signature: uint __cdecl FUN_004e113c(int param_1, int param_2)
 * body: 004e113c-004e116c
 */

uint __cdecl FUN_004e113c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 4) & 0xffffff;
  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 4) & 0xffffff;
  if (uVar2 < uVar1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(uVar1 < uVar2);
  }
  return uVar1;
}



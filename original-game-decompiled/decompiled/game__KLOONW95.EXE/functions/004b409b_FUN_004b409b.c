
/* ==== FUN_004b409b @ 004b409b ==== 
 * signature: uint __stdcall FUN_004b409b(int param_1)
 * body: 004b409b-004b40b8
 */

uint FUN_004b409b(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004b9f92(*(int **)(*(int *)(param_1 + 4) + 0x102c));
  return -(uint)((char)uVar1 == '\0') & 0x80040001;
}



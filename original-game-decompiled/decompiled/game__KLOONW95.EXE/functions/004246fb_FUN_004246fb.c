
/* ==== FUN_004246fb @ 004246fb ==== 
 * signature: int __stdcall FUN_004246fb(int param_1)
 * body: 004246fb-00424715
 */

int FUN_004246fb(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004259cb(param_1,0);
  return *(int *)(iVar1 + 4) + 8 + *(int *)(param_1 + 0x78);
}



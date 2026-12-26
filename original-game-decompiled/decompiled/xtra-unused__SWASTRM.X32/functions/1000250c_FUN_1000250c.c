
/* ==== FUN_1000250c @ 1000250c ==== 
 * signature: undefined4 __stdcall FUN_1000250c(int param_1, int * param_2)
 * body: 1000250c-1000252b
 */

undefined4 FUN_1000250c(int param_1,int *param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)(param_1 + 0xac));
  *param_2 = sVar1 + 0x14;
  return 0;
}



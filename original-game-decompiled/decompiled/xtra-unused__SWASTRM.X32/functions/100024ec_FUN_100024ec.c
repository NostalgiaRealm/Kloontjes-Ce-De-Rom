
/* ==== FUN_100024ec @ 100024ec ==== 
 * signature: undefined4 __stdcall FUN_100024ec(int param_1, int * param_2)
 * body: 100024ec-1000250b
 */

undefined4 FUN_100024ec(int param_1,int *param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)(param_1 + 0xac));
  *param_2 = sVar1 + 0x14;
  return 0;
}



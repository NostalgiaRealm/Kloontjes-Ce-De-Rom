
/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined4 __stdcall FUN_100047b0(int param_1, char * param_2, size_t param_3)
 * body: 100047b0-100047d1
 */

undefined4 FUN_100047b0(int param_1,char *param_2,size_t param_3)

{
  _strncpy(param_2,(char *)(*(int *)(param_1 + 4) + 0x28),param_3);
  return 0;
}



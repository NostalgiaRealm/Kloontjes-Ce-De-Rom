
/* ==== FUN_004b4307 @ 004b4307 ==== 
 * signature: undefined4 __stdcall FUN_004b4307(int param_1, char * param_2, size_t param_3)
 * body: 004b4307-004b4345
 */

undefined4 FUN_004b4307(int param_1,char *param_2,size_t param_3)

{
  byte local_10c;
  char local_10b [263];
  
  FUN_004b9ce4(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c);
  _strncpy(param_2,local_10b,param_3);
  return 0;
}



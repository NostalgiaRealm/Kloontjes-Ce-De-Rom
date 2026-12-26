
/* ==== FUN_004b4274 @ 004b4274 ==== 
 * signature: undefined4 __stdcall FUN_004b4274(int param_1, char * param_2, size_t param_3, char param_4)
 * body: 004b4274-004b42b8
 */

undefined4 FUN_004b4274(int param_1,char *param_2,size_t param_3,char param_4)

{
  byte local_10c;
  char local_10b [263];
  
  FUN_004b9614(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c,(ushort)param_3,param_4);
  _strncpy(param_2,local_10b,param_3);
  return 0;
}



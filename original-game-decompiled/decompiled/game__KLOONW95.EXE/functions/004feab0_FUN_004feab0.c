
/* ==== FUN_004feab0 @ 004feab0 ==== 
 * signature: undefined __stdcall FUN_004feab0(int param_1, byte param_2)
 * body: 004feab0-004feadb
 */

void FUN_004feab0(int param_1,byte param_2)

{
  if (((param_2 != 0) && (*(char *)(param_1 + 0x6e) == '\0')) ||
     ((param_2 == 0 && (*(char *)(param_1 + 0x6e) != '\0')))) {
    FUN_004fc851(param_1,(uint)param_2,0,(uint)param_2);
  }
  return;
}



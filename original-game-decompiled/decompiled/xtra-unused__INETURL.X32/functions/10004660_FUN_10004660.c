
/* ==== FUN_10004660 @ 10004660 ==== 
 * signature: char * __stdcall FUN_10004660(int param_1, int param_2, char * param_3, size_t param_4, char * param_5, size_t param_6)
 * body: 10004660-100046c3
 */

char * FUN_10004660(int param_1,int param_2,char *param_3,size_t param_4,char *param_5,
                   size_t param_6)

{
  if (param_2 < *(int *)(*(int *)(param_1 + 4) + 0x1d54)) {
    _strncpy(param_3,(char *)(param_2 * 100 + *(int *)(param_1 + 4) + 0x119c),param_4);
    _strncpy(param_5,(char *)(*(int *)(param_1 + 4) + param_2 * 100 + 0x1778),param_6);
    return param_5;
  }
  return (char *)0x0;
}



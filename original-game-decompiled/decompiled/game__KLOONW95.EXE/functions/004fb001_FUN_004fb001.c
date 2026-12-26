
/* ==== FUN_004fb001 @ 004fb001 ==== 
 * signature: undefined __stdcall FUN_004fb001(void * param_1, int * param_2)
 * body: 004fb001-004fb040
 */

void FUN_004fb001(void *param_1,int *param_2)

{
  if (((*DAT_005360ac != 0) && (*(char *)(*DAT_005360ac + 0x3f) != '\0')) ||
     (FUN_004fadd9(param_2), *param_2 == 0)) {
    _memset(param_1,0,0x10);
    *param_2 = 0;
  }
  return;
}



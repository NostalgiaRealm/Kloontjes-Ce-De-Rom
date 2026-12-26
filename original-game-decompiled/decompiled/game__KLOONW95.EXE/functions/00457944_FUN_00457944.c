
/* ==== FUN_00457944 @ 00457944 ==== 
 * signature: undefined __stdcall FUN_00457944(undefined4 param_1, int param_2)
 * body: 00457944-0045796f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457944(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00537444;
  if (param_2 != 0) {
    puVar1 = DAT_00537414;
  }
  *puVar1 = param_1;
  DAT_00536f8e._1_1_ = DAT_00536f8e._1_1_ | 1;
  _DAT_005280c0 = 0xffff;
  return;
}



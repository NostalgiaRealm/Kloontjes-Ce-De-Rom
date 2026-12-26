
/* ==== FUN_00428e1a @ 00428e1a ==== 
 * signature: undefined __stdcall FUN_00428e1a(short param_1)
 * body: 00428e1a-00428e56
 */

void FUN_00428e1a(short param_1)

{
  undefined4 *puVar1;
  short sVar2;
  
  sVar2 = param_1 + -1;
  if ((-1 < sVar2) && (sVar2 < DAT_00527768)) {
    FUN_00428dec(param_1);
    puVar1 = (undefined4 *)(*DAT_0052776c + sVar2 * 4);
    FUN_004a7e3a((uint *)*puVar1);
    *puVar1 = 0;
  }
  return;
}



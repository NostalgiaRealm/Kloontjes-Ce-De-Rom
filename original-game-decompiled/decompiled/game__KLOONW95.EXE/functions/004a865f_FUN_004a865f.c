
/* ==== FUN_004a865f @ 004a865f ==== 
 * signature: undefined4 __stdcall FUN_004a865f(HGLOBAL param_1)
 * body: 004a865f-004a868d
 */

undefined4 FUN_004a865f(HGLOBAL param_1)

{
  SIZE_T SVar1;
  
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    DAT_00529af8 = DAT_00529af8 - SVar1;
    DAT_00529b14 = DAT_00529b14 - ((short)(SVar1 >> 0x10) + 1);
    GlobalFree(param_1);
  }
  return 0;
}



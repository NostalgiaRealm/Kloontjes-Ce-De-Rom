
/* ==== FUN_004eb1ec @ 004eb1ec ==== 
 * signature: undefined __stdcall FUN_004eb1ec(undefined1 * param_1, short param_2)
 * body: 004eb1ec-004eb22a
 */

void FUN_004eb1ec(undefined1 *param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004df312(DAT_00535ef8,param_1,(int)param_2);
  if ((short)uVar1 != 0) {
    if (param_2 == 2) {
      param_1[1] = 0xff;
      *param_1 = 0;
    }
    else {
      _memset(param_1,0,(int)param_2);
    }
  }
  return;
}



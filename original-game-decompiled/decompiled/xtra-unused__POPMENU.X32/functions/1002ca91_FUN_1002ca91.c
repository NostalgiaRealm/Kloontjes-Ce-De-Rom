
/* ==== FUN_1002ca91 @ 1002ca91 ==== 
 * signature: undefined __stdcall FUN_1002ca91(HMENU param_1, short param_2)
 * body: 1002ca91-1002cabd
 */

void FUN_1002ca91(HMENU param_1,short param_2)

{
  EnableMenuItem(param_1,(int)param_2 - 1,0x400);
  return;
}



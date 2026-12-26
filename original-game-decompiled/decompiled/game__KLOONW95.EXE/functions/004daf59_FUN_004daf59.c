
/* ==== FUN_004daf59 @ 004daf59 ==== 
 * signature: undefined __stdcall FUN_004daf59(int * param_1)
 * body: 004daf59-004dafc0
 */

void FUN_004daf59(int *param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040c736((short *)(*param_1 + 2),&local_14);
  local_14 = local_14 >> (DAT_005369e0 & 0x1f);
  local_10 = local_10 >> (DAT_005369e4 & 0x1f);
  local_c = local_c + DAT_005369d4 + -1 >> (DAT_005369e0 & 0x1f);
  local_8 = local_8 + DAT_005369d4 + -1 >> (DAT_005369e4 & 0x1f);
  FUN_004d771b(param_1,(short)local_14,(short)local_10,(short)local_c,(short)local_8);
  return;
}




/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: longlong __stdcall FUN_1000c160(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000c160-1000c193
 */

longlong FUN_1000c160(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



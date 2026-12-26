
/* ==== FUN_00500e37 @ 00500e37 ==== 
 * signature: undefined __stdcall FUN_00500e37(DWORD param_1, BOOL param_2, int param_3, int param_4, int param_5, int param_6, LPRECT param_7)
 * body: 00500e37-00500e6d
 */

void FUN_00500e37(DWORD param_1,BOOL param_2,int param_3,int param_4,int param_5,int param_6,
                 LPRECT param_7)

{
  SetRect(param_7,0,0,param_5,param_6);
  AdjustWindowRect(param_7,param_1,param_2);
  OffsetRect(param_7,param_3,param_4);
  return;
}



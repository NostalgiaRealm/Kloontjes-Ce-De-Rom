
/* ==== FUN_00503762 @ 00503762 ==== 
 * signature: undefined __stdcall FUN_00503762(int param_1, uint param_2)
 * body: 00503762-005037c6
 */

void FUN_00503762(int param_1,uint param_2)

{
  FUN_0050beb0();
  DAT_00536100 = (LPCVOID)FUN_0050bb70(0x8000);
  FUN_0050e7d0(FUN_00503716);
  FUN_0050d7b0((int)DAT_00536100,param_1);
  FUN_0050c080(DAT_00536100,param_2,2);
  FUN_0050bcb0((int)DAT_00536100,0x10000);
  FUN_0050d430(0x503736);
  return;
}



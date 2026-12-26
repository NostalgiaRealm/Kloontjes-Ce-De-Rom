
/* ==== FUN_00488bcf @ 00488bcf ==== 
 * signature: undefined __stdcall FUN_00488bcf(void)
 * body: 00488bcf-00488c29
 */

void FUN_00488bcf(void)

{
  short sVar1;
  int local_10 [2];
  uint *local_8;
  
  sVar1 = FUN_00487e21(local_10,(int *)&local_8,'\0');
  if (0 < sVar1) {
    if (local_8 == (uint *)0x0) {
      local_8 = DAT_00534a4a;
    }
    else {
      FUN_00502f5f(DAT_00534a4a);
    }
    DAT_00534a4e = 0xffffffff;
    DAT_00534a4a = (uint *)0x0;
    FUN_00482f0c((int *)0x0);
    FUN_0048fd35(0,local_10,local_8);
  }
  return;
}



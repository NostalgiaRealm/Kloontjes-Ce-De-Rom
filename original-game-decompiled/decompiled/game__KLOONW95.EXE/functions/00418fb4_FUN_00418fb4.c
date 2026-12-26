
/* ==== FUN_00418fb4 @ 00418fb4 ==== 
 * signature: undefined __stdcall FUN_00418fb4(int * param_1)
 * body: 00418fb4-00418ff7
 */

void FUN_00418fb4(int *param_1)

{
  short sVar1;
  int local_8;
  
  sVar1 = DAT_0052e600;
  if ((uint *)*param_1 != (uint *)0x0) {
    local_8 = 0;
    sVar1 = FUN_004a67a5((uint *)*param_1,1,&local_8,0);
    if (sVar1 == 0) {
      FUN_00502f5f((uint *)*param_1);
      *param_1 = local_8;
      sVar1 = DAT_0052e600;
    }
  }
  DAT_0052e600 = sVar1;
  return;
}



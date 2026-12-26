
/* ==== FUN_0045ff7d @ 0045ff7d ==== 
 * signature: undefined __stdcall FUN_0045ff7d(undefined4 * param_1)
 * body: 0045ff7d-0045ffd3
 */

void FUN_0045ff7d(undefined4 *param_1)

{
  uint *local_8;
  
  local_8 = (uint *)0x0;
  DAT_0052e600 = FUN_004a67a5(*(uint **)(DAT_0052e60a + 8),0,(int *)&local_8,1);
  DAT_0052e600 = FUN_0045d4fb(param_1,0x56575343,0x400,local_8,'\0');
  if (local_8 != (uint *)0x0) {
    FUN_00502f5f(local_8);
  }
  return;
}



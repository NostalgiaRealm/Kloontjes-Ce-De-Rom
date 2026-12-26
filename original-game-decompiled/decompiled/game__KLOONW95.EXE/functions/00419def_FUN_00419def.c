
/* ==== FUN_00419def @ 00419def ==== 
 * signature: undefined __stdcall FUN_00419def(int * param_1)
 * body: 00419def-00419e2e
 */

void FUN_00419def(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_00417e13((undefined4 *)*param_1);
  uVar1 = FUN_004e82e4(0x11,0x53484150,*param_1 + 0x18);
  DAT_0052e600 = (short)uVar1;
  if (DAT_0052e600 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}



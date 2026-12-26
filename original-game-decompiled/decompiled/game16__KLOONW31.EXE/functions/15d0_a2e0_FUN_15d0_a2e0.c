
/* ==== FUN_15d0_a2e0 @ 15d0:a2e0 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_a2e0(int * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:a2e0-15d0:a32a;15d0:a32c-15d0:a333
 */

undefined2 __stdcall16far FUN_15d0_a2e0(int *param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  int local_6;
  int iStack_4;
  
  local_6 = (int)param_2[1];
  iStack_4 = (int)((ulong)param_2[1] >> 0x10);
  uVar1 = FUN_1028_0bc4(param_1,(int)*param_2,(int)((ulong)*param_2 >> 0x10));
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_1028_0bc4(param_1,local_6 + -1,iStack_4 + -1);
    if ((char)uVar1 != '\0') {
      return CONCAT11((char)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}



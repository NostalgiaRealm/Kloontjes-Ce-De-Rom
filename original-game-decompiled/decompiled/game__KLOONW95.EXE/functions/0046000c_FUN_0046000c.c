
/* ==== FUN_0046000c @ 0046000c ==== 
 * signature: undefined __stdcall FUN_0046000c(undefined4 * param_1, char param_2)
 * body: 0046000c-00460051
 */

void FUN_0046000c(undefined4 *param_1,char param_2)

{
  int iVar1;
  uint *local_8;
  
  iVar1 = FUN_004b252d(DAT_0052d490,param_2,&local_8);
  DAT_0052e600 = (short)iVar1;
  if (DAT_0052e600 == 0) {
    DAT_0052e600 = FUN_0045d4fb(param_1,0x4d43734c,0x400,local_8,'\x01');
  }
  return;
}



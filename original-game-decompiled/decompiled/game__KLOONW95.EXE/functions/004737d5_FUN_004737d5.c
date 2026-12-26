
/* ==== FUN_004737d5 @ 004737d5 ==== 
 * signature: undefined __stdcall FUN_004737d5(short param_1, undefined4 param_2, int param_3, short param_4)
 * body: 004737d5-00473824
 */

void FUN_004737d5(short param_1,undefined4 param_2,int param_3,short param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 * 0x16 + 0x1e + *DAT_005349a2);
  if (param_4 == 0) {
    *(byte *)(*piVar1 + 0x26) = *(byte *)(*piVar1 + 0x26) & 0xfe;
    *(undefined4 *)(*piVar1 + 0x18) = param_2;
  }
  FUN_004735ed(piVar1,'\x01' - (param_3 == 1),'\x01' - (param_4 == 0));
  return;
}



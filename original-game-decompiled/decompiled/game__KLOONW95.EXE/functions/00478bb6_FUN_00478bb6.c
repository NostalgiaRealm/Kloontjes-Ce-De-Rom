
/* ==== FUN_00478bb6 @ 00478bb6 ==== 
 * signature: undefined __stdcall FUN_00478bb6(short param_1, int param_2)
 * body: 00478bb6-00478c02
 */

void FUN_00478bb6(short param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  uVar1 = FUN_00483075(2,4,&local_8);
  if ((char)uVar1 != '\0') {
    if ((local_8 < 0) || (param_1 < local_8)) {
      FUN_00481708(0x3c);
    }
    else {
      FUN_00482fc8(8,(int)*(short *)(param_2 + -2 + local_8 * 2));
    }
  }
  return;
}



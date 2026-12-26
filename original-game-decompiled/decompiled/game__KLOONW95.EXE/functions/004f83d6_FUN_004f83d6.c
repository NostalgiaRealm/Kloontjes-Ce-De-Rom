
/* ==== FUN_004f83d6 @ 004f83d6 ==== 
 * signature: undefined __stdcall FUN_004f83d6(int param_1, short param_2)
 * body: 004f83d6-004f843e
 */

void FUN_004f83d6(int param_1,short param_2)

{
  char *pcVar1;
  int local_30 [10];
  undefined4 local_8;
  
  local_8 = FUN_004161a3(0);
  FUN_00431be9(param_2,0x12,0,param_1,local_30,(short *)&local_8);
  pcVar1 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
  if ((*pcVar1 == '\x10') &&
     ((*(short *)(pcVar1 + 4) != (short)local_8 || (*(short *)(pcVar1 + 6) != local_8._2_2_)))) {
    FUN_00431b24(param_2,0x12,0,param_1,local_30);
  }
  return;
}




/* ==== FUN_005039e8 @ 005039e8 ==== 
 * signature: undefined __stdcall FUN_005039e8(short param_1, byte * param_2)
 * body: 005039e8-00503a37
 */

void FUN_005039e8(short param_1,byte *param_2)

{
  char cVar1;
  uint local_8;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else if (param_1 == 1) {
    cVar1 = '\x02';
  }
  else if (param_1 == 2) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = (char)(local_8 >> 0x18);
  }
  FUN_004b7bff((int *)&local_8);
  FUN_0046a5e6(local_8,cVar1,param_2);
  param_2[*param_2 + 1] = 0;
  return;
}



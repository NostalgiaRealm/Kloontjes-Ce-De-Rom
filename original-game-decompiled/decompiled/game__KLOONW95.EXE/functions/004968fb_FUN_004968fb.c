
/* ==== FUN_004968fb @ 004968fb ==== 
 * signature: undefined __stdcall FUN_004968fb(int * param_1)
 * body: 004968fb-0049693a
 */

void FUN_004968fb(int *param_1)

{
  undefined8 uVar1;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  uVar1 = FUN_004352a1(DAT_0053180e,&DAT_005317fa);
  local_c = (short)uVar1;
  sStack_a = (short)((ulonglong)uVar1 >> 0x10);
  *param_1 = (int)local_c;
  param_1[1] = (int)sStack_a;
  local_8 = (short)((ulonglong)uVar1 >> 0x20);
  sStack_6 = (short)((ulonglong)uVar1 >> 0x30);
  param_1[2] = (int)local_8;
  param_1[3] = (int)sStack_6;
  return;
}



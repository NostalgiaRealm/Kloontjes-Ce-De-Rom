
/* ==== FUN_004e88e6 @ 004e88e6 ==== 
 * signature: undefined __stdcall FUN_004e88e6(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e88e6-004e891e
 */

void FUN_004e88e6(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = FUN_0046b116(param_1,&param_2,(short)param_3);
  piVar2 = (int *)FUN_004e88b0((ushort *)&DAT_00535e20,(short)param_3);
  if (piVar2 == (int *)0x0) {
    piVar2 = DAT_00535e1c;
  }
  FUN_004e891f(uVar1,piVar2);
  return;
}



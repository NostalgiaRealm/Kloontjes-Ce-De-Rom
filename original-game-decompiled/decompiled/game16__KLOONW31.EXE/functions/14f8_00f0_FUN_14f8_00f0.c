
/* ==== FUN_14f8_00f0 @ 14f8:00f0 ==== 
 * signature: undefined __stdcall16far FUN_14f8_00f0(undefined4 param_1, int param_2)
 * body: 14f8:00f0-14f8:0122
 */

void __stdcall16far FUN_14f8_00f0(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_1058_078a(*(long *)0xbd76,(long *)*(undefined4 *)0xbd7a);
  uVar1 = DAT_1628_1dc4;
  *(long *)0xbd76 = (long)param_2;
  *(undefined4 *)0xbd7a = param_1;
  return;
}




/* ==== FUN_1600_0682 @ 1600:0682 ==== 
 * signature: undefined __stdcall16far FUN_1600_0682(ulong param_1, undefined2 param_2, long * param_3)
 * body: 1600:0682-1600:069e;1600:06a0-1600:06e8
 */

void __stdcall16far FUN_1600_0682(ulong param_1,undefined2 param_2,long *param_3)

{
  undefined2 uVar1;
  
  FUN_15f8_fe84();
  uVar1 = DAT_1628_1de0;
  if ((param_1 & 0x8000) == 0) {
    param_1 = param_1 | 2;
  }
  *(bool *)0x7835 = (param_1 & 0x10000) != 0;
  *(char *)0x779e = '\x01' - ((param_1 & 0x4000) == 0);
  FUN_1100_0012(param_1,0,param_2,param_3);
  if (*(int *)0x4656 == 0) {
    return;
  }
  return;
}



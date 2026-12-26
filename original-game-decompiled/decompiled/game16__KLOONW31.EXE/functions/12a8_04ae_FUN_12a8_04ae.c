
/* ==== FUN_12a8_04ae @ 12a8:04ae ==== 
 * signature: undefined __stdcall16far FUN_12a8_04ae(int param_1, int param_2)
 * body: 12a8:04ae-12a8:0510;12a8:0512-12a8:0521
 */

void __stdcall16far FUN_12a8_04ae(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (*(long *)&DAT_1628_0432 != 0) {
    if ((*(long *)&DAT_1628_0432 != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)();
    }
    *(undefined4 *)&DAT_1628_0432 = 0;
  }
  if (param_2 != 0 || param_1 != 0) {
    if ((param_2 != 0 || param_1 != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      uVar1 = (*(code *)*(undefined2 *)&DAT_1628_2a68)();
      *(undefined2 *)&DAT_1628_0432 = (int)uVar1;
      *(undefined2 *)&DAT_1628_0434 = (int)((ulong)uVar1 >> 0x10);
      return;
    }
    *(int *)&DAT_1628_0432 = param_1;
    *(int *)&DAT_1628_0434 = param_2;
  }
  return;
}



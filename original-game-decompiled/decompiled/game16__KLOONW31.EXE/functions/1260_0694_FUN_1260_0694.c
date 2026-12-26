
/* ==== FUN_1260_0694 @ 1260:0694 ==== 
 * signature: undefined __stdcall16far FUN_1260_0694(int param_1, int param_2)
 * body: 1260:0694-1260:075b
 */

void __stdcall16far FUN_1260_0694(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if ((param_1 != *(int *)&DAT_1628_2576) || (param_2 != *(int *)&DAT_1628_2578)) {
    if ((((*(long *)&DAT_1628_2576 != 0) &&
         ((*(int *)&DAT_1628_2576 != 0x94e || (*(int *)&DAT_1628_2578 != 0x1300)))) &&
        ((*(int *)&DAT_1628_2576 != 0x95c || (*(int *)&DAT_1628_2578 != 0x1300)))) &&
       ((*(long *)&DAT_1628_2576 != 0 && ((*(byte *)&DAT_1628_0061 & 2) == 0)))) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)();
    }
    if (param_2 == 0 && param_1 == 0) {
      *(undefined2 *)&DAT_1628_2576 = 0x94e;
      *(undefined2 *)&DAT_1628_2578 = 0x1300;
      return;
    }
    if ((param_1 == 1) && (param_2 == 0)) {
      *(undefined2 *)&DAT_1628_2576 = 0x95c;
      *(undefined2 *)&DAT_1628_2578 = 0x1300;
      return;
    }
    if ((param_2 != 0 || param_1 != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      uVar1 = (*(code *)*(undefined2 *)&DAT_1628_2a68)();
      *(undefined2 *)&DAT_1628_2576 = (int)uVar1;
      *(undefined2 *)&DAT_1628_2578 = (int)((ulong)uVar1 >> 0x10);
      return;
    }
    *(int *)&DAT_1628_2576 = param_1;
    *(int *)&DAT_1628_2578 = param_2;
  }
  return;
}



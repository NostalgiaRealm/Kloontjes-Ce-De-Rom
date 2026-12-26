
/* ==== FUN_1260_0616 @ 1260:0616 ==== 
 * signature: undefined __stdcall16far FUN_1260_0616(int param_1, uint * param_2)
 * body: 1260:0616-1260:066f
 */

void __stdcall16far FUN_1260_0616(int param_1,uint *param_2)

{
  undefined2 unaff_SS;
  
  if (param_2 != (uint *)0x0 || param_1 != 0) {
    FUN_1260_05ec(param_1,param_2);
    if (*(long *)(param_1 + 0x9c) != 0) {
      FUN_1130_0c8e((long *)(long *)*(undefined4 *)(param_1 + 0x9c),
                    (int)((ulong)*(undefined4 *)(param_1 + 0x9c) >> 0x10));
    }
    if ((param_1 == *(int *)&DAT_1628_0278) && (param_2 == (uint *)*(int *)&DAT_1628_027a)) {
      *(undefined4 *)&DAT_1628_0278 = 0;
    }
    FUN_1138_005a(param_1,(int)param_2);
  }
  return;
}



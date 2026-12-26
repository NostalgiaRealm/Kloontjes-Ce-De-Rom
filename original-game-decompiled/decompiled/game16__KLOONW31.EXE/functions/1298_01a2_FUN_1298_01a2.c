
/* ==== FUN_1298_01a2 @ 1298:01a2 ==== 
 * signature: undefined4 __stdcall16far FUN_1298_01a2(long * param_1)
 * body: 1298:01a2-1298:01dc
 */

undefined4 __stdcall16far FUN_1298_01a2(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0) {
    *(uint *)param_1 = DAT_1628_00de * 4 + -0x6fc;
    *(undefined2 *)((int)(long *)param_1 + 2) = (uint *)&UINT_1628_1620;
    DAT_1628_00de = DAT_1628_00de + 1;
    if (0xf < DAT_1628_00de) {
      DAT_1628_00de = 0x10;
    }
  }
  return CONCAT22(*(undefined2 *)((int)(long *)param_1 + 2),(int)*param_1);
}



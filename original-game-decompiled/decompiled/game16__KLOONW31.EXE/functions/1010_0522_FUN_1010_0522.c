
/* ==== FUN_1010_0522 @ 1010:0522 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0522(ulong * param_1)
 * body: 1010:0522-1010:05d1
 */

undefined2 __stdcall16far FUN_1010_0522(ulong *param_1)

{
  long *plVar1;
  undefined2 unaff_SS;
  
  if (param_1 != (ulong *)0x0) {
    if (((*(int *)((int)*param_1 + 10) != 0) &&
        (*(int *)((int)*param_1 + 10) != *(int *)&DAT_1628_0f98)) &&
       (*(int *)((int)*param_1 + 10) != *(int *)&DAT_1628_0f9a)) {
      DELETEOBJECT();
    }
    *(undefined2 *)((int)*param_1 + 10) = *(undefined2 *)&DAT_1628_0f98;
    if (*(int *)*param_1 != 10) {
      *(undefined2 *)*param_1 = 10;
      if (*(long *)((int)*param_1 + 0xc) != 0) {
        plVar1 = (long *)*(undefined4 *)((int)*param_1 + 0xc);
        FUN_1130_0c8e((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
        *(undefined4 *)((int)*param_1 + 0xc) = 0;
      }
      FUN_10c0_00f4(0xc,(ulong *)param_1,(int)((ulong)param_1 >> 0x10));
    }
  }
  return *(undefined2 *)&DAT_1628_0f98;
}




/* ==== FUN_14f0_02be @ 14f0:02be ==== 
 * signature: undefined2 __stdcall16far FUN_14f0_02be(double * param_1, long * param_2)
 * body: 14f0:02be-14f0:030a;14f0:030c-14f0:031e;14f0:0320-14f0:0350;14f0:0352-14f0:0359
 */

undefined2 __stdcall16far FUN_14f0_02be(double *param_1,long *param_2)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined4 *in_AX;
  long *plVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long local_a;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  if (*param_2 == 4) {
    local_a = plVar3[1];
  }
  else {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_2 == 9) {
      in_AX = (undefined4 *)**(undefined2 **)(plVar3 + 1);
      uVar4 = (*(undefined2 **)(plVar3 + 1))[1];
      *(undefined4 *)param_1 = *in_AX;
      *(undefined4 *)((int)(double *)param_1 + 4) = in_AX[1];
      goto LAB_14f0_02dc;
    }
    if (*param_2 == 2) {
      *(undefined4 *)param_1 = DAT_1628_1da6;
      *(undefined4 *)((int)(double *)param_1 + 4) = DAT_1628_1daa;
      goto LAB_14f0_02dc;
    }
    if ((*param_2 != 6) ||
       (puVar1 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(plVar3 + 1) + 0x14),
       in_AX = (undefined4 *)(*(code *)*puVar1)(), (char)in_AX == '\0')) {
      return (uint)in_AX & 0xff00;
    }
  }
  *param_1 = (double)local_a;
  pcVar2 = (code *)swi(0x3d);
  in_AX = (undefined4 *)(*pcVar2)();
LAB_14f0_02dc:
  return CONCAT11((char)((uint)in_AX >> 8),1);
}



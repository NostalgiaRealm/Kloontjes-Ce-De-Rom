
/* ==== FUN_15e8_9cbe @ 15e8:9cbe ==== 
 * signature: uint __stdcall16far FUN_15e8_9cbe(long * param_1)
 * body: 15e8:9cbe-15e8:9d39
 */

uint __stdcall16far FUN_15e8_9cbe(long *param_1)

{
  uint uVar1;
  ulong in_EAX;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_246 [314];
  byte local_10c [262];
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  plVar2 = (long *)param_1;
  if (*param_1 != 1) {
    if (*param_1 != 10) {
      if (*param_1 != 8) {
        return (uint)in_EAX & 0xff00;
      }
      goto LAB_15e8_9d33;
    }
    local_6 = plVar2[1];
    *(long **)(plVar2 + 1) = &local_6;
    *(undefined2 *)((int)plVar2 + 6) = unaff_SS;
  }
  FUN_1080_0e36((char *)local_10c,unaff_SS,(undefined2 *)(undefined2 *)plVar2[1],
                (int)((ulong)plVar2[1] >> 0x10));
  *param_1 = 8;
  uVar1 = FUN_15e8_9c98((byte *)CONCAT22(unaff_SS,local_10c),(int)local_246,unaff_SS);
  in_EAX = (ulong)uVar1;
  *(uint *)(plVar2 + 1) = uVar1;
  *(int *)((int)plVar2 + 6) = (int)uVar1 >> 0xf;
LAB_15e8_9d33:
  return (uint)CONCAT31((int3)(in_EAX >> 8),1);
}



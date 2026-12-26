
/* ==== FUN_14a0_08e8 @ 14a0:08e8 ==== 
 * signature: undefined2 * __stdcall16far FUN_14a0_08e8(undefined2 * param_1, undefined2 param_2, long * param_3, undefined4 param_4, undefined2 param_5)
 * body: 14a0:08e8-14a0:096e
 */

undefined2 * __stdcall16far
FUN_14a0_08e8(undefined2 *param_1,undefined2 param_2,long *param_3,undefined4 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = param_5;
  puVar4 = FUN_15c8_04d6(param_5,&local_e,unaff_SS);
  local_a = *puVar4;
  local_6 = local_a;
  if (*(int *)((int)(undefined4 *)puVar4 + 2) != 0) {
    iVar2 = FUN_14a0_0802(0,&param_4,unaff_SS);
    if (iVar2 == 0) {
      FUN_13e0_0808(0,(long *)param_3,(int)((ulong)param_3 >> 0x10),(int)param_4,
                    CONCAT22(0x11,(int)((ulong)param_4 >> 0x10)),local_a,4);
    }
    else {
      puVar3 = FUN_1010_0024(&local_12,uVar1);
      local_6 = *puVar3;
    }
  }
  *param_1 = (undefined2)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}




/* ==== FUN_15c0_b9a2 @ 15c0:b9a2 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_b9a2(ulong * param_1, ulong param_2, ulong * param_3)
 * body: 15c0:b9a2-15c0:ba5b
 */

undefined4 __stdcall16far FUN_15c0_b9a2(ulong *param_1,ulong param_2,ulong *param_3)

{
  ulong *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (ulong *)param_3;
  if ((puVar1[1] == 0) || ((long)*param_3 < (long)param_2)) {
    FUN_1068_03a2(1,(long *)(puVar1 + 1),uVar2);
    if ((long)param_2 < 0x780) {
      *param_3 = 0x780;
    }
    else {
      *param_3 = param_2;
    }
    puVar3 = FUN_1068_05e8(3,*param_3);
    *(uint **)(puVar1 + 1) = (uint *)puVar3;
    *(undefined2 *)((int)puVar1 + 6) = (int)((ulong)puVar3 >> 0x10);
    *(undefined2 *)0x4656 = DAT_1628_11b2;
    if (puVar1[1] == 0) {
      *param_3 = 0;
    }
  }
  if (param_1 != (ulong *)0x0) {
    *param_1 = *param_3;
  }
  if (puVar1[1] != 0) {
    uVar4 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar1[1]);
    return uVar4;
  }
  return 0;
}



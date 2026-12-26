
/* ==== FUN_1450_25b2 @ 1450:25b2 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_25b2(int * param_1, undefined4 * param_2)
 * body: 1450:25b2-1450:2634
 */

/* WARNING: Removing unreachable block (ram,0x1450260b) */

undefined4 __stdcall16far FUN_1450_25b2(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  
  uVar3 = 0;
  local_6 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0xbbe;
    local_6 = 0x8004;
  }
  else {
    uVar1 = FUN_1128_0000((int)(undefined4 *)param_2,param_2._2_2_);
    iVar2 = FUN_15d0_c2c8(*param_2);
    *param_1 = iVar2;
    ((int *)param_1)[1] = 0;
    if (*param_1 == 0) {
      uVar3 = 2;
      local_6 = 0x8004;
    }
    FUN_1128_0050((byte)uVar1,(long)param_2);
  }
  return CONCAT22(local_6,uVar3);
}



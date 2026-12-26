
/* ==== FUN_15c8_99fe @ 15c8:99fe ==== 
 * signature: undefined __stdcall16far FUN_15c8_99fe(undefined4 param_1)
 * body: 15c8:99fe-15c8:9abe
 */

void __stdcall16far FUN_15c8_99fe(undefined4 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  long *plVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  long lVar4;
  long local_30 [6];
  int local_18;
  int iStack_16;
  int local_14;
  undefined2 *local_10;
  undefined2 local_e;
  long *local_c;
  undefined4 local_a;
  long local_6;
  
  local_14 = 2;
  local_18 = FUN_1010_01b6(param_1);
  if ((in_DX != 0 || local_18 != 0) && ((*(byte *)(local_18 + 0xd) & 8) == 0)) {
    iStack_16 = in_DX;
    puVar3 = (undefined2 *)FUN_15c0_e2ae((int)param_1);
    local_e = (undefined2)((ulong)puVar3 >> 0x10);
    puVar1 = (undefined2 *)puVar3;
    FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_30),0xd,CONCAT22(iStack_16,local_18));
    lVar4 = CONCAT22(local_a._2_2_,(undefined2)local_a);
    plVar2 = local_30;
    local_c = plVar2;
    local_10 = puVar1;
    for (; local_6 = *plVar2, local_a = lVar4, local_6 != 0; plVar2 = plVar2 + 1) {
      lVar4 = FUN_1078_06d2(*(long *)(local_18 + 4),local_6,(undefined2 *)CONCAT22(local_e,puVar1));
      local_a = lVar4;
      if (lVar4 != -1) {
        local_14 = FUN_15d0_2600(*(undefined4 *)0x9ef0,lVar4,(undefined2 *)CONCAT22(local_e,puVar1))
        ;
        lVar4 = local_a;
        if (local_14 != 0) {
          return;
        }
      }
    }
    if (local_14 == 0) {
      FUN_15c8_9f2e(param_1);
    }
  }
  return;
}




/* ==== FUN_1390_0176 @ 1390:0176 ==== 
 * signature: int __stdcall16far FUN_1390_0176(undefined4 param_1)
 * body: 1390:0176-1390:020a;1390:020c-1390:0214
 */

int __stdcall16far FUN_1390_0176(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  long *plVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  long lVar5;
  long local_30 [6];
  int local_18;
  int iStack_16;
  int local_14;
  undefined2 *local_10;
  int local_e;
  long *local_c;
  undefined4 local_a;
  long local_6;
  
  local_14 = 0;
  iVar2 = FUN_1010_01b6(param_1);
  if (in_DX != 0 || iVar2 != 0) {
    iStack_16 = in_DX;
    puVar4 = (undefined2 *)FUN_15c0_e2ae((int)param_1);
    local_e = (int)((ulong)puVar4 >> 0x10);
    local_10 = (undefined2 *)puVar4;
    if (local_e != 0 || local_10 != (undefined2 *)0x0) {
      FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_30),0xd,CONCAT22(iStack_16,iVar2));
      puVar1 = local_10;
      lVar5 = CONCAT22(local_a._2_2_,(undefined2)local_a);
      plVar3 = local_30;
      local_c = plVar3;
      local_18 = iVar2;
      for (; local_6 = *plVar3, local_6 != 0; plVar3 = plVar3 + 1) {
        local_a = lVar5;
        lVar5 = FUN_1078_06d2(*(long *)(local_18 + 4),local_6,(undefined2 *)CONCAT22(local_e,puVar1)
                             );
        local_a = lVar5;
        if (lVar5 != -1) {
          local_14 = FUN_15d0_2538(lVar5,(undefined2 *)CONCAT22(local_e,puVar1));
          lVar5 = local_a;
        }
      }
    }
  }
  return local_14;
}



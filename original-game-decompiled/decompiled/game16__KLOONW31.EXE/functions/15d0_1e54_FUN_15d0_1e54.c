
/* ==== FUN_15d0_1e54 @ 15d0:1e54 ==== 
 * signature: undefined __stdcall16far FUN_15d0_1e54(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 * param_5, int param_6)
 * body: 15d0:1e54-15d0:1f36;15d0:1f38-15d0:1f3d
 */

void __stdcall16far
FUN_15d0_1e54(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 *param_5,int param_6)

{
  undefined2 *puVar1;
  int iVar2;
  long *plVar3;
  undefined2 unaff_SS;
  long lVar4;
  long local_2e [6];
  int local_16;
  undefined2 uStack_14;
  long *local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uStack_14 = param_4;
  if ((param_6 != 0 || param_5 != (undefined2 *)0x0) &&
     ((*(long *)(param_5 + 4) == 0x4647444d || (*(long *)(param_5 + 4) == 0x46474443)))) {
    local_a = **(long **)(param_5 + 0x4e);
    FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_2e),0xd,CONCAT22(param_4,param_3));
    lVar4 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    plVar3 = local_2e;
    local_10 = plVar3;
    local_16 = param_3;
    while( true ) {
      local_e = *plVar3;
      if (local_e == 0) break;
      local_6 = lVar4;
      lVar4 = FUN_1078_06d2(*(long *)(local_16 + 4),local_e,(undefined2 *)CONCAT22(param_6,param_5))
      ;
      iVar2 = (int)((ulong)lVar4 >> 0x10);
      local_6 = lVar4;
      if (-1 < lVar4) {
        if ((iVar2 <= (int)param_5[0x48]) &&
           (((iVar2 < (int)param_5[0x48] || ((uint)lVar4 < (uint)param_5[0x47])) && (local_a != 0)))
           ) {
          puVar1 = (undefined2 *)((uint)lVar4 * 10 + (int)local_a);
          *puVar1 = param_2;
          puVar1[1] = param_1;
        }
      }
      plVar3 = plVar3 + 1;
    }
  }
  return;
}



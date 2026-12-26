
/* ==== FUN_15d8_727a @ 15d8:727a ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_727a(long * param_1, long param_2, int param_3, int param_4, long param_5, undefined4 * param_6)
 * body: 15d8:727a-15d8:72bc;15d8:72be-15d8:72f0;15d8:72f2-15d8:734e;15d8:7350-15d8:738e
 */

undefined4 __stdcall16far
FUN_15d8_727a(long *param_1,long param_2,int param_3,int param_4,long param_5,undefined4 *param_6)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined2 uVar6;
  uint local_12 [2];
  undefined4 local_e;
  uint local_8;
  int local_6;
  uint *puStack_4;
  
  uVar1 = FUN_15d8_5bc2((undefined2 *)(undefined2 *)*param_6,(int)((ulong)*param_6 >> 0x10));
  puStack_4 = (uint *)((ulong)uVar1 >> 0x10);
  local_6 = (int)uVar1;
  if (param_4 == 0) {
    plVar5 = (long *)param_1;
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    uVar3 = (uint)param_5;
    iVar4 = (int)((ulong)param_5 >> 0x10);
    if (param_3 == 0x1d3) {
      if (param_2 == 0) {
        lVar2 = FUN_15d8_7148((uint *)CONCAT22(unaff_SS,&local_e),uVar3,iVar4,local_6,puStack_4);
        local_8 = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_11f8_0984(plVar5,uVar6,local_e);
        }
      }
      else {
        lVar2 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,local_12),plVar5,uVar6);
        local_8 = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_15d8_71de(local_12[0],local_12[1],uVar3,iVar4,local_6,puStack_4);
        }
      }
      goto LAB_15d8_7379;
    }
    if (param_3 == 499) {
      if (param_2 == 0) {
        lVar2 = FUN_15d8_6fb0((undefined4 *)CONCAT22(unaff_SS,&local_e),uVar3,iVar4,local_6,
                              puStack_4);
        local_8 = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          FUN_14e0_04a4(param_1,(int *)CONCAT22(unaff_SS,&local_e));
          lVar2 = (ulong)local_8 << 0x10;
        }
      }
      else {
        lVar2 = FUN_14e0_0328((undefined4 *)CONCAT22(unaff_SS,&local_e),plVar5,uVar6);
        local_8 = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_15d8_703e((undefined4 *)CONCAT22(unaff_SS,&local_e),param_5,local_6,puStack_4)
          ;
        }
      }
      goto LAB_15d8_7379;
    }
  }
  lVar2 = FUN_14e0_0020(CONCAT22(param_4,param_3),0x7d5,0x8004);
LAB_15d8_7379:
  local_8 = (uint)((ulong)lVar2 >> 0x10);
  FUN_15d8_5be6();
  return CONCAT22(local_8,(int)lVar2);
}



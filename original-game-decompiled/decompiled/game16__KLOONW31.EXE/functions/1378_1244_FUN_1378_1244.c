
/* ==== FUN_1378_1244 @ 1378:1244 ==== 
 * signature: undefined __stdcall16far FUN_1378_1244(long * param_1, long * param_2, int * param_3, ulong * param_4, undefined2 param_5, long param_6, undefined2 * param_7, int param_8)
 * body: 1378:1244-1378:145a
 */

void __stdcall16far
FUN_1378_1244(long *param_1,long *param_2,int *param_3,ulong *param_4,undefined2 param_5,
             long param_6,undefined2 *param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int iVar8;
  undefined4 local_1c;
  long *local_e;
  long *local_a;
  undefined4 local_6;
  
  iVar8 = (int)param_6;
  if (param_8 == 0) {
    local_a = (long *)*param_2;
    local_e = (long *)*param_1;
    local_1c = (ulong *)CONCAT22(param_5,param_4);
    FUN_10a8_03c8(1,0,(long)*(int *)((int)*param_4 + 0x22),(long)*param_3,
                  (long *)CONCAT22(*(undefined2 *)((int)(long *)param_1 + 2),(long *)local_e),
                  local_a,(ulong *)CONCAT22(param_5,param_4));
    FUN_1158_07fa(param_1,(long *)param_2,(int)((ulong)param_2 >> 0x10));
    *(undefined2 *)((int)*local_1c + 0x38) = 0;
    *(undefined4 *)((int)*local_1c + 0x34) = 0;
    piVar1 = (int *)((int)*local_1c + 0x20);
    *piVar1 = *piVar1 + iVar8;
    piVar1 = (int *)((int)*local_1c + 0x22);
    *piVar1 = *piVar1 + iVar8;
    FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)local_1c);
    FUN_10a0_01d2((undefined1 *)0x0,0,local_1c);
    FUN_10a0_03e6(0,(int *)local_1c);
  }
  else {
    plVar3 = (long *)*(long *)((int)*param_4 + 0x3e);
    if ((plVar3 != (long *)0x0) && (*plVar3 != 0)) {
      FUN_10a0_03e6(1,(int *)CONCAT22(param_5,param_4));
      FUN_10a0_01d2((undefined1 *)0x0,1,(ulong *)CONCAT22(param_5,param_4));
      FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_e),(long **)CONCAT22(unaff_SS,&local_a),
                    (int *)CONCAT22(param_5,param_4));
      FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)CONCAT22(param_5,param_4));
      uVar7 = (undefined2)(*param_4 >> 0x10);
      iVar5 = (int)*param_4;
      if (*(int *)(iVar5 + 0x3c) < *(int *)(iVar5 + 0x20)) {
        uVar7 = (undefined2)(*param_4 >> 0x10);
        iVar5 = (int)*param_4;
        *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(iVar5 + 0x3c);
      }
      uVar7 = (undefined2)(*param_4 >> 0x10);
      iVar6 = (int)*param_4;
      iVar5 = *(int *)(iVar6 + 0x20);
      FUN_10c0_00f4(*(int *)(iVar6 + 0x3c) + param_6,(ulong *)(ulong *)*(undefined4 *)(iVar6 + 0x3e)
                    ,(int)((ulong)*(undefined4 *)(iVar6 + 0x3e) >> 0x10));
      uVar7 = (undefined2)(*param_4 >> 0x10);
      iVar6 = (int)*param_4;
      puVar4 = (undefined4 *)*(undefined4 *)(iVar6 + 0x3e);
      local_6 = *puVar4;
      uVar2 = *(uint *)((int)(undefined4 *)puVar4 + 2);
      FUN_1088_050a((long)(*(int *)(iVar6 + 0x3c) - iVar5),
                    (undefined2 *)((int)local_6 + iVar8 + iVar5),uVar2,
                    (undefined2 *)((int)local_6 + iVar5),uVar2);
      FUN_1088_050a(param_6,(undefined2 *)((int)local_6 + iVar5),(uint)((ulong)local_6 >> 0x10),
                    (undefined2 *)param_7,(uint)((ulong)param_7 >> 0x10));
      piVar1 = (int *)((int)*param_4 + 0x3c);
      *piVar1 = *piVar1 + iVar8;
      FUN_1378_238a(iVar8,(int)((ulong)param_6 >> 0x10),iVar5,iVar5 >> 0xf,iVar5,iVar5 >> 0xf,
                    (undefined2 *)local_a);
      *param_2 = (long)local_a;
      *param_1 = (long)local_e;
      *param_3 = iVar5;
      return;
    }
  }
  return;
}




/* ==== FUN_15c0_c4c0 @ 15c0:c4c0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_c4c0(long * param_1, int param_2, int * param_3)
 * body: 15c0:c4c0-15c0:c5e8
 */

void __stdcall16far FUN_15c0_c4c0(long *param_1,int param_2,int *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined1 local_110;
  undefined1 local_10f [261];
  long *local_a;
  undefined4 *local_6;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    cVar2 = FUN_15c0_eda2(*(int **)param_3);
    if ((cVar2 == '\0') && (0x454 < param_1[3])) {
      local_6 = (undefined4 *)0x0;
      local_a = (long *)0x0;
      uVar3 = FUN_15c0_c218(param_1[3],(long *)CONCAT22(param_2,param_1),(undefined4 *)param_3);
      if (uVar3 != 0) {
        lVar7 = FUN_15c0_f3d4(0x104,ZEXT24(&local_110) << 0x10,CONCAT22(0x10,unaff_SS),
                              *(long **)param_3);
        if (lVar7 != 0) {
          uVar9 = (undefined2)((ulong)param_3 >> 0x10);
          uVar8 = FUN_1080_08cc(6,(undefined4 *)(int *)param_3,uVar9);
          uVar6 = (uint)((ulong)uVar8 >> 0x10);
          uVar4 = FUN_1600_c950((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_6),
                                (undefined1 *)CONCAT22(unaff_SS,local_10f));
          uVar6 = uVar6 | uVar4;
          if (uVar6 == 0) {
            iVar5 = FUN_1600_b9b6((char *)0x0,(long)CONCAT22(unaff_SS,&local_a),local_6);
            if (uVar6 == 0 && iVar5 == 0) {
              uVar3 = FUN_1490_0838((uint *)0x0,0,5,*(undefined4 *)0xab14,'\0',1,local_a,
                                    *(undefined4 *)((int *)param_3 + 2));
              if (uVar3 == 0) {
                local_a = (long *)0x0;
              }
            }
          }
        }
      }
      if (local_6 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*local_6 + 8);
        (*(code *)*puVar1)();
      }
      if (local_a != (long *)0x0) {
        FUN_1080_0d48((long *)local_a,(int)((ulong)local_a >> 0x10));
      }
      *(uint *)0x4656 = uVar3;
      return;
    }
  }
  FUN_1050_1856(param_3);
  return;
}



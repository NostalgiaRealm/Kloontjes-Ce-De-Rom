
/* ==== FUN_1608_e07e @ 1608:e07e ==== 
 * signature: uint __stdcall16far FUN_1608_e07e(long * param_1, undefined2 param_2, long * param_3)
 * body: 1608:e07e-1608:e0ce;1608:e0d0-1608:e0d4;1608:e0d6-1608:e230;1608:e232-1608:e258
 */

uint __stdcall16far FUN_1608_e07e(long *param_1,undefined2 param_2,long *param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  long lVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  long local_12;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  undefined4 uStack_a;
  char *pcStack_6;
  
  *param_1 = 0;
  DAT_1628_2830 = 0;
  uVar1 = FUN_1488_007e(&DAT_1628_2830,'\x01',param_3);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_1078_0578(&local_12,unaff_SS,DAT_1628_2830);
  if (uVar1 != 0) goto LAB_1608_e235;
  if (0x20d < local_12) {
    uStack_a._2_2_ = 10;
    pcStack_6 = (char *)0x0;
    puVar2 = FUN_1078_039c(10);
    *(uint **)param_1 = (uint *)puVar2;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar2 >> 0x10);
    uVar1 = FUN_1088_020c();
    if (uVar1 != 0) goto LAB_1608_e235;
    uVar1 = FUN_1078_0530(0x200,0,DAT_1628_2830);
    if (uVar1 != 0) goto LAB_1608_e235;
    uVar1 = FUN_1078_04ea();
    if (uVar1 != 0) goto LAB_1608_e235;
    lVar3 = 0x20a;
    uStack_a = 0x20a;
    if (0x20a < local_12 + -1) {
      do {
        uVar1 = FUN_1078_04ea();
        if (uVar1 != 0) goto LAB_1608_e235;
        pcStack_6 = &local_e;
        lVar3 = uStack_a;
      } while (((local_e == '\0') && (local_d == '\0')) &&
              (lVar3 = uStack_a + 2, uStack_a = lVar3, lVar3 < local_12 + -1));
    }
    uStack_a._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
    uStack_a._0_2_ = (undefined2)lVar3;
    uVar1 = FUN_1078_0530((undefined2)uStack_a,uStack_a._2_2_,DAT_1628_2830);
    uStack_a = lVar3;
    if (uVar1 != 0) goto LAB_1608_e235;
    uVar1 = FUN_1078_04ea();
    if (uVar1 != 0) goto LAB_1608_e235;
    pcStack_6 = &local_e;
    if (((local_e == '\x11') && (local_d == '\x01')) ||
       (((local_e == '\0' && ((local_d == '\x11' && (local_c == '\x02')))) && (local_b == -1)))) {
      uVar1 = FUN_1078_0530(0x20a,0,DAT_1628_2830);
      if (uVar1 == 0) {
        uVar7 = 0x5049;
        iVar8 = 0;
        uVar4 = 0;
        uVar5 = 0x54;
        uVar6 = 0x43;
        lVar3 = FUN_1018_03ac(*param_1);
        FUN_10d8_052c(*(byte **)*param_1,lVar3,uVar4,CONCAT22(uVar7,CONCAT11(uVar6,uVar5)),iVar8);
        return 0;
      }
      goto LAB_1608_e235;
    }
  }
  uVar1 = 0x58;
LAB_1608_e235:
  FUN_11c0_002e((int)DAT_1628_2830,(int)((ulong)DAT_1628_2830 >> 0x10));
  FUN_15d0_964e(param_1,param_2);
  DAT_1628_2830 = 0;
  return uVar1;
}



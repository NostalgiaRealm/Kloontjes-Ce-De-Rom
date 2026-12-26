
/* ==== FUN_15c8_9796 @ 15c8:9796 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_9796(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c8:9796-15c8:9872;15c8:9874-15c8:9904;15c8:9906-15c8:9929
 */

uint __stdcall16far FUN_15c8_9796(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_AH;
  uint uVar6;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 uVar7;
  undefined1 uVar8;
  int *piVar9;
  long local_e;
  int local_8;
  long local_6;
  
  uVar4 = FUN_1010_01b6(param_1);
  uVar6 = uVar4;
  if (in_DX != 0 || uVar4 != 0) {
    uVar6 = (uint)param_1 | param_1._2_2_ >> 0xf;
    uVar7 = (undefined1)uVar6;
    uVar8 = (undefined1)(uVar6 >> 8);
    local_8 = in_DX;
    uVar6 = FUN_10a0_07b0(CONCAT13(uVar8,CONCAT12(uVar7,param_1._2_2_)),
                          (undefined4 *)(undefined4 *)*param_2,(int)((ulong)*param_2 >> 0x10));
    if (uVar6 == 0) {
      FUN_11e0_02c0(CONCAT13(uVar8,CONCAT12(uVar7,param_1._2_2_)),(int *)*param_2);
      uVar6 = 0;
      if (*(int *)((int)param_2 + 6) != 0 || *(int *)(param_2 + 1) != 0) {
        local_6 = FUN_1040_06dc(0,0,0x18,param_1);
        puVar1 = (uint *)(param_2 + 2);
        uVar6 = *puVar1;
        *puVar1 = *puVar1 + (uint)local_6;
        *(int *)((int)param_2 + 10) =
             *(int *)((int)param_2 + 10) + (int)((ulong)local_6 >> 0x10) +
             (uint)CARRY2(uVar6,(uint)local_6);
        iVar5 = FUN_1050_0082(1,uVar4,local_8);
        if ((iVar5 != 0) && (bVar2 = FUN_1050_1830(5,(long)(int)*(char *)(uVar4 + 0xf)), bVar2)) {
          piVar9 = (int *)CONCAT22(local_8,(int *)(uVar4 + 0x1e));
          uVar6 = FUN_1218_08c4(1,CONCAT13((char)((uint)local_8 >> 8),
                                           CONCAT12((char)local_8,(int *)(uVar4 + 0x1e))));
          FUN_1090_0338(uVar6,piVar9);
        }
        cVar3 = FUN_1060_07fa(0x11,(uint)param_2[2],(int)((ulong)param_2[2] >> 0x10));
        uVar6 = CONCAT11(extraout_AH,cVar3);
        if (cVar3 == '\0') {
LAB_15c8_986b:
          return uVar6 & 0xff00;
        }
        local_6 = FUN_15c0_e2ca((uint)param_1,param_1._2_2_,uVar4,local_8);
        cVar3 = (char)((ulong)param_1 >> 8) >> 7;
        FUN_1078_03b2((long *)CONCAT22(unaff_SS,&local_e),local_6,
                      CONCAT13(cVar3,CONCAT12(cVar3,(uint)param_1)),(int *)(int *)param_2[1],
                      (int)((ulong)param_2[1] >> 0x10));
        uVar6 = FUN_1388_017a(local_6,(long)(int)(uint)param_1,
                              CONCAT22((uint)param_1 | param_1._2_2_ >> 0xf,param_1._2_2_),local_e,
                              (undefined4 *)(undefined4 *)param_2[1],
                              (int)((ulong)param_2[1] >> 0x10));
        if (*(char *)(uVar4 + 0xe) == '\x02') {
          if (*(int *)(uVar4 + 0x16) == 0 && *(int *)(uVar4 + 0x14) == 0) {
            *(undefined2 *)(param_2 + 3) = 1;
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_15c8_96ec((uint)param_1,param_1._2_2_,*(undefined4 *)(uVar4 + 0x14),
                                  (undefined4 *)CONCAT22(param_3,param_2));
            if ((char)uVar6 == '\0') goto LAB_15c8_986b;
          }
        }
        if (*(char *)(uVar4 + 0xe) == '\n') {
          *(undefined2 *)((int)param_2 + 0xe) = 1;
        }
      }
    }
  }
  return CONCAT11((char)(uVar6 >> 8),1);
}



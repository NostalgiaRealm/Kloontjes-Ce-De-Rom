
/* ==== FUN_1280_03e6 @ 1280:03e6 ==== 
 * signature: undefined __stdcall16far FUN_1280_03e6(undefined4 * param_1, undefined2 param_2, char * param_3)
 * body: 1280:03e6-1280:0682
 */

void __stdcall16far FUN_1280_03e6(undefined4 *param_1,undefined2 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined2 extraout_DX;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_b;
  ulong local_a;
  undefined4 local_6;
  
  local_1c = *param_1;
  uStack_18 = param_1[1];
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
  FUN_1608_4b16(0xffff);
  local_20 = (char *)CONCAT22(DAT_1628_1c2a,(char *)0x784e);
  if (*(char *)0x784e != '\0') {
    uVar3 = extraout_DX;
    uVar2 = FUN_1018_03bc();
    local_10 = CONCAT22(uVar3,uVar2);
    FUN_1018_0392(*(undefined4 *)0x779a);
  }
  local_24 = (int *)CONCAT22(DAT_1628_1c2a,(int *)0x4656);
  *(undefined2 *)0x4656 = 0;
  uVar3 = FUN_1070_038e(0);
  local_b = (undefined1)uVar3;
  local_6 = (undefined4 *)CONCAT22(8,(undefined4 *)local_6);
  FUN_1250_0d82(param_3);
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar6 = (char *)param_3;
  if (pcVar6[1] == '\0') {
    if (*param_3 == '\0') {
      FUN_1018_00f6(-(int)local_1c,-local_1c._2_2_,(int *)CONCAT22(unaff_SS,&local_1c));
      iVar5 = FUN_1290_0176(1,8,(undefined4 *)CONCAT22(unaff_SS,&local_1c),
                            (int *)CONCAT22(uVar3,pcVar6 + 0x12));
      *local_24 = iVar5;
      if (iVar5 == 0) {
        local_6 = *(undefined4 **)(pcVar6 + 0x16);
        local_a = FUN_1070_0000((ulong)DAT_1628_256a,0x1f,1);
        uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
        *(undefined4 *)((int)*local_6 + 0x2a) = *(undefined4 *)((int)uVar1 + 0x2a);
        iVar5 = FUN_1140_0698(0x16,&local_1c,unaff_SS,(long *)*local_6);
        if (iVar5 != 0) {
          iVar5 = FUN_1278_00a2(2,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
          if (iVar5 != 0) {
            FUN_1070_0000(local_a,0x1f,1);
            FUN_15d0_428c(&local_1c,unaff_SS,param_3);
            local_6 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(pcVar6 + 6) + 2);
            FUN_15d0_a334((undefined4 *)
                          CONCAT22(*(undefined2 *)(pcVar6 + 8),
                                   (undefined4 *)(*(int *)(pcVar6 + 6) + 0x10)),
                          CONCAT22(*(undefined2 *)(pcVar6 + 8),*(int *)(pcVar6 + 6)));
            FUN_1290_0118(0,0,(undefined4 *)(pcVar6 + 0x12),uVar3);
            FUN_1290_0274((int)(pcVar6 + 0x12),uVar3);
            FUN_1608_4340(&local_6,unaff_SS);
            goto LAB_1280_061f;
          }
        }
        FUN_1070_0000(local_a,0x1f,1);
        FUN_1258_06aa((long *)(pcVar6 + 0x12),uVar3);
        *local_24 = -0x29;
      }
    }
    else {
      FUN_15d0_433c(8,(int *)&local_1c,unaff_SS,(int)pcVar6,uVar3);
      if (*local_24 == 0) {
        uVar2 = *(undefined2 *)(pcVar6 + 8);
        piVar4 = (int *)(*(int *)(pcVar6 + 6) + 0x10);
        FUN_1018_00f6(-*piVar4,-*(int *)(*(int *)(pcVar6 + 6) + 0x12),(int *)CONCAT22(uVar2,piVar4))
        ;
        FUN_15d0_a334((undefined4 *)
                      CONCAT22(*(undefined2 *)(pcVar6 + 8),
                               (undefined4 *)(*(int *)(pcVar6 + 6) + 0x10)),
                      CONCAT22(*(undefined2 *)(pcVar6 + 8),*(int *)(pcVar6 + 6)));
      }
    }
  }
LAB_1280_061f:
  if (*local_24 == 0) {
    FUN_15d0_42f0(param_3);
  }
  *(undefined1 *)0x4649 = 1;
  FUN_1608_4b4a(0xffff);
  FUN_1070_038e(local_b);
  if (*local_20 != '\0') {
    FUN_1018_0392(local_10);
  }
  FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
  *(undefined4 *)(pcVar6 + 0x90) = *param_1;
  *(undefined4 *)(pcVar6 + 0x94) = param_1[1];
  return;
}



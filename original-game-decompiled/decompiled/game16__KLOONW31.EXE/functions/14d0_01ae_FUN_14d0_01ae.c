
/* ==== FUN_14d0_01ae @ 14d0:01ae ==== 
 * signature: undefined __stdcall16far FUN_14d0_01ae(undefined4 param_1, undefined4 param_2)
 * body: 14d0:01ae-14d0:0214;14d0:0216-14d0:03a9
 */

void __stdcall16far FUN_14d0_01ae(undefined4 param_1,undefined4 param_2)

{
  ulong *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int local_2e;
  byte local_2c;
  int local_2a;
  int local_22;
  byte local_20;
  int local_1e;
  undefined1 local_16 [4];
  int local_12;
  int local_10 [2];
  int local_c;
  int local_a;
  char local_8;
  char local_7;
  int local_6;
  int iStack_4;
  
  local_6 = FUN_1010_0052(param_1);
  if ((in_DX != 0 || local_6 != 0) &&
     (iStack_4 = in_DX, cVar5 = FUN_1608_43da((int)*(char *)(local_6 + 0xe)), cVar5 != '\0')) {
    puVar1 = (ulong *)*(undefined2 *)(local_6 + 0x10);
    local_c = *(int *)(local_6 + 0x12);
    if ((local_c != 0 || puVar1 != (ulong *)0x0) &&
       (((int)param_2 == 8 || (iVar6 = FUN_14d0_0000(1), (char)iVar6 != '\0')))) {
      local_8 = *(char *)(local_6 + 0x1b) == '\x01';
      if ((*(char *)(local_6 + 0x1b) == '\x03') &&
         (((int)param_2 != 8 &&
          (uVar9 = (undefined2)(*puVar1 >> 0x10), iVar6 = (int)*puVar1,
          *(int *)(iVar6 + 0x20) == *(int *)(iVar6 + 0x22))))) {
        iVar6 = *(int *)(local_6 + 0x2c);
        iVar2 = *(int *)(local_6 + 0x28);
        FUN_1160_1078(puVar1,local_c,(int *)CONCAT22(unaff_SS,&local_12),
                      (int *)CONCAT22(unaff_SS,local_10),(int *)CONCAT22(unaff_SS,&local_2e),0);
        uVar9 = extraout_DX;
        iVar7 = FUN_1050_00b6();
        local_20 = *(byte *)(iVar7 + 0x46);
        iVar7 = FUN_1050_00b6();
        local_22 = *(int *)(iVar7 + 0x44);
        iVar7 = FUN_1050_00b6();
        local_1e = *(int *)(iVar7 + 0x4a);
        FUN_1098_0310(local_2e);
        FUN_1098_072a(local_2a);
        FUN_1098_06fa((uint)local_2c);
        iVar7 = FUN_1358_06ee();
        local_a = FUN_1150_00b0();
        FUN_1098_0310(local_22);
        FUN_1098_072a(local_1e);
        FUN_1098_06fa((uint)local_20);
        if ((iVar6 - iVar2) - (iVar7 + 6) < local_a) {
          return;
        }
      }
      FUN_1378_188c((long *)puVar1,local_c,local_8);
      if (*(char *)0x4649 != '\0') {
        FUN_1010_04d6((undefined4 *)
                      CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_16)));
        uVar3 = *(undefined4 *)((int)*puVar1 + 0x52);
        FUN_1608_6fbe((int)uVar3,(uint *)((ulong)uVar3 >> 0x10));
        FUN_1018_011e((uint *)CONCAT13((char)((uint)iStack_4 >> 8),
                                       CONCAT12((char)iStack_4,local_6 + 0x1e)));
      }
      uVar8 = FUN_1608_f9a4(0,(undefined4 *)0x0,puVar1,local_c,(int)param_2,
                            (int)((ulong)param_2 >> 0x10));
      local_7 = (char)uVar8;
      if (*(char *)0x4649 != '\0') {
        FUN_15d0_951a();
        FUN_1608_6fbe(local_16._0_2_,local_16._2_2_);
      }
      if ((local_8 != '\0') && (FUN_1378_188c((long *)puVar1,local_c,'\0'), local_7 != '\0')) {
        piVar4 = (int *)*puVar1;
        *(int *)(local_6 + 0x24) = ((int *)piVar4)[4] - *piVar4;
        FUN_1610_614c((undefined4 *)0x0);
      }
    }
  }
  return;
}



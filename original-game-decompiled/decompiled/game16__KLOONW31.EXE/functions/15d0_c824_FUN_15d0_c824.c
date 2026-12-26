
/* ==== FUN_15d0_c824 @ 15d0:c824 ==== 
 * signature: undefined __stdcall16far FUN_15d0_c824(undefined4 param_1)
 * body: 15d0:c824-15d0:c86c;15d0:c86e-15d0:c9bb
 */

void __stdcall16far FUN_15d0_c824(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  *(undefined4 *)((int)param_1 + 4) = DAT_1620_7850;
  *(undefined4 *)((int)param_1 + 8) = DAT_1620_7854;
  *(undefined4 *)((int)param_1 + 0x1e) = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0x22) = *(undefined4 *)((int)param_1 + 8);
  local_4 = 1;
  if (*(int *)((int)param_1 + 0x40) == 0xd) {
    iVar1 = 2;
  }
  else {
    iVar1 = 1;
    if (*(int *)((int)param_1 + 0x40) == 0xe) {
      iVar1 = 4;
    }
  }
  *(int *)((int)param_1 + 0x28) =
       (*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) / iVar1;
  *(int *)((int)param_1 + 0x26) =
       (*(int *)((int)param_1 + 0x22) - *(int *)((int)param_1 + 0x1e)) / iVar1;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = *(undefined4 *)((int)param_1 + 0x26);
  iVar1 = *(int *)((int)param_1 + 0x40);
  if (iVar1 == 0xc) {
    if (*(char *)((int)param_1 + 0x42) != '\0') goto LAB_15d0_c999;
  }
  else if ((iVar1 != 0xd) && (iVar1 != 0xe)) goto LAB_15d0_c999;
  iVar1 = FUN_15d0_c7d6((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x34)),0x12,
                        *(int *)((int)param_1 + 0x12) - *(int *)((int)param_1 + 0xe),
                        *(int *)((int)param_1 + 0x28));
  *(int *)((int)param_1 + 0x2e) = iVar1;
  iVar1 = FUN_15d0_c7d6((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x32)),0x12,
                        *(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc),
                        *(int *)((int)param_1 + 0x26));
  *(int *)((int)param_1 + 0x30) = iVar1;
  local_c = *(undefined4 *)((int)param_1 + 0xc);
  local_8 = *(undefined4 *)((int)param_1 + 0x10);
  FUN_1068_0158(0x12,0x12,(int *)CONCAT22(unaff_SS,&local_c));
  if (*(char *)((int)param_1 + 0x44) != '\0') {
    *(undefined2 *)((int)param_1 + 0x2e) = 1;
    *(undefined2 *)((int)param_1 + 0x34) = 0x12;
  }
  if (*(int *)((int)param_1 + 0x2e) == 0) {
    *(undefined2 *)((int)param_1 + 0x2e) = 1;
    *(undefined2 *)((int)param_1 + 0x20) = local_c._2_2_;
    *(undefined2 *)((int)param_1 + 0x24) = local_8._2_2_;
  }
  if (*(int *)((int)param_1 + 0x30) == 0) {
    *(undefined2 *)((int)param_1 + 0x30) = 1;
    *(int *)((int)param_1 + 0x1e) = (int)local_c;
    *(undefined2 *)((int)param_1 + 0x22) = (undefined2)local_8;
  }
  FUN_1018_00f6((int)*(undefined4 *)((int)param_1 + 0x32),
                (int)((ulong)*(undefined4 *)((int)param_1 + 0x32) >> 0x10),
                (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1e)));
LAB_15d0_c999:
  *(int *)((int)param_1 + 2) = *(int *)((int)param_1 + 0x2e) * *(int *)((int)param_1 + 0x30);
  *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0x1e);
  *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)((int)param_1 + 0x22);
  return;
}



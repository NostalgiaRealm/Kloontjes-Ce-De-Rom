
/* ==== FUN_15c0_c72c @ 15c0:c72c ==== 
 * signature: uint __stdcall16far FUN_15c0_c72c(long * param_1, int * param_2, undefined4 param_3)
 * body: 15c0:c72c-15c0:c842;15c0:c844-15c0:c848;15c0:c84a-15c0:c8a6
 */

uint __stdcall16far FUN_15c0_c72c(long *param_1,int *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 extraout_DX;
  int iVar7;
  undefined2 unaff_SS;
  long lVar8;
  uint uVar9;
  undefined4 *local_18;
  long *local_14;
  undefined4 local_10;
  undefined4 *local_c;
  char local_7;
  int local_6;
  uint local_4;
  
  local_4 = 0xff94;
  local_14 = (long *)0x0;
  local_18 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  uVar3 = FUN_15c0_f2b6((undefined4 **)CONCAT22(unaff_SS,&local_18),param_2);
  uVar9 = (uint)((ulong)param_1 >> 0x10);
  if ((char)uVar3 == '\0') {
    lVar8 = FUN_1600_b146((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_c),param_1);
  }
  else {
    puVar1 = (undefined2 *)((int)*local_18 + 0x10);
    (*(code *)*puVar1)();
    uVar3 = extraout_DX;
    uVar4 = FUN_1600_c6c4((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_c),
                          (undefined4 *)local_18,(int)((ulong)local_18 >> 0x10),(long *)param_1,
                          uVar9);
    lVar8 = CONCAT22(uVar3,uVar4);
  }
  iVar7 = (int)((ulong)lVar8 >> 0x10);
  local_6 = iVar7;
  if ((lVar8 == 0) &&
     (iVar5 = FUN_1600_b9b6((char *)0x0,(long)CONCAT22(unaff_SS,&local_14),local_c),
     iVar7 == 0 && iVar5 == 0)) {
    local_4 = FUN_1490_0838((uint *)0x0,0,5,*(undefined4 *)0xab14,'\0',1,local_14,param_3);
  }
  if (local_c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_c + 8);
    (*(code *)*puVar1)();
  }
  if ((local_4 != 0) && (local_14 != (long *)0x0)) {
    FUN_1080_0d48((long *)local_14,(int)((ulong)local_14 >> 0x10));
  }
  uVar6 = local_4;
  if (local_4 != 0) {
    bVar2 = true;
    uVar6 = FUN_14b0_0000();
    if (((char)uVar6 != '\0') && ((int)((long *)param_1)[1] != 4)) {
      local_6 = 2;
      local_7 = '\0';
      local_4 = FUN_1608_6e94(&local_10,unaff_SS,param_1);
      if (local_4 == 0) {
        bVar2 = false;
      }
    }
    uVar6 = local_4;
    iVar7 = local_6;
    if (bVar2) {
      local_7 = '\x01';
      uVar6 = FUN_1608_e07e(&local_10,unaff_SS,param_1);
      iVar7 = 0;
    }
    if ((local_10._2_2_ != 0 || (long *)local_10 != (long *)0x0) && (uVar6 == 0)) {
      uVar6 = FUN_1490_0838((uint *)0x0,0,5,*(undefined4 *)0xab14,local_7,iVar7,local_10,param_3);
    }
    if (iVar7 == 0) {
      FUN_1608_e308();
    }
  }
  return uVar6;
}



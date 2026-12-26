
/* ==== FUN_1518_0a2c @ 1518:0a2c ==== 
 * signature: undefined __stdcall16far FUN_1518_0a2c(long * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1518:0a2c-1518:0ac0;1518:0ac2-1518:0b27
 */

void __stdcall16far FUN_1518_0a2c(long *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_DX;
  long *plVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  local_6 = FUN_1010_01b6(*param_2);
  if (in_DX == 0 && local_6 == 0) {
    FUN_15d0_a35c((undefined2 *)CONCAT22(unaff_SS,&local_e));
  }
  else {
    iStack_4 = in_DX;
    if (*(char *)(local_6 + 0xe) == '\f') {
      local_e = *(undefined4 *)(local_6 + 0x10);
      local_a = *(undefined4 *)(local_6 + 0x14);
    }
    else {
      cVar2 = FUN_1608_43da((int)*(char *)(local_6 + 0xe));
      if (cVar2 == '\0') {
        FUN_15c0_ecae((uint *)&local_e,unaff_SS,*param_2);
      }
      else {
        uVar1 = *(undefined4 *)(local_6 + 0x26);
        local_a = *(undefined4 *)(local_6 + 0x2a);
        local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
        iVar3 = -local_e._2_2_;
        local_e._0_2_ = (uint)uVar1;
        iVar4 = -(uint)local_e;
        local_e = uVar1;
        FUN_1018_00f6(iVar4,iVar3,(int *)CONCAT22(unaff_SS,&local_e));
        local_a = CONCAT22(local_a._2_2_,*(undefined2 *)(local_6 + 0x32));
      }
    }
    iVar3 = FUN_1050_0082(1,local_6,iStack_4);
    if (iVar3 != 0) {
      FUN_1018_00f6(-(uint)local_e,-local_e._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
    }
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  plVar5 = (long *)param_1;
  *param_1 = (long)(int)(uint)local_e;
  plVar5[1] = (long)local_e._2_2_;
  plVar5[2] = (long)(int)local_a;
  plVar5[3] = (long)local_a._2_2_;
  return;
}


